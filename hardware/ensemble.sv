// Ensemble: the member models side by side, each with its own input port, feeding
// ensemble_accumulator_top. Member (bus) order follows ML/accumulator.py MEMBERS:
//   member 0 = SNN-LIF, member 1 = SNN-ALIF, member 2 = SCNN (LIF, or ALIF with SCNN_ALIF=1).
// The accumulator's weights_shift.mem must list the shifts in this same order
// (export_params.py writes members_in_bus_order into accumulator_provenance.json).
//
// Each member has a valid/ready input port. Data is taken on a clock where valid && ready.
// The models run in parallel at their own rates; the accumulator lines their outputs up
// step by step. Window control is handled here:
//   - A member may start a new window (accept its step 0) only once the accumulator has
//     finished the previous window. Each member then has at most one window in flight,
//     so the accumulator FIFOs (depth WINDOW_LEN) cannot overflow.
//   - SNN members: the neurons have no step enable and leak every clock, so a window's
//     WINDOW_LEN steps must arrive on consecutive clocks (*_in_ready stays high for the
//     whole window once step 0 is taken). After the window's last output leaves the model,
//     the model is reset for one clock, which clears membranes and adaptation.
//   - SCNN member: the model has its own handshake (about 5 clocks per step) and clears
//     itself at step 0 of every window.
module ensemble #(
    parameter integer N_CH       = 23,
    parameter integer N_IN       = 2*N_CH,   // UP/DOWN pair per EEG channel
    parameter integer WINDOW_LEN = 128,
    parameter integer MAX_SHIFT  = 3,
    parameter integer FIFO_DEPTH = WINDOW_LEN,
    parameter integer SCNN_ALIF  = 0,        // 0: model_scnn_lif, 1: model_scnn_alif
    // Leak shifts frozen Nov 29 (ML/handoff/Frozen_Model_Parameters.md); must match the weight set.
    parameter integer LIF_LEAK_SHIFT       = 4,
    parameter integer ALIF_LEAK_SHIFT      = 4,
    parameter integer SCNN_LEAK_SHIFT      = 4,
    parameter integer SCNN_ALIF_LEAK_SHIFT = 5,
    // Per-patient weights: <HANDOFF_DIR><model>_final/patient_<PATIENT>/weights_l<n>.mem, and the
    // accumulator rule fitted for that patient (export_params.py output) in ACC_DIR.
    // Paths are relative to the directory the simulator runs in (hardware/).
    parameter PATIENT     = "chb01",
    parameter HANDOFF_DIR = "../ML/handoff/",
    parameter ACC_DIR     = {"accumulator_weights/", PATIENT, "/"},
    localparam integer N_MEMBERS = 3,
    localparam integer COUNT_W = $clog2(WINDOW_LEN+1)
) (
    input  wire clk, rst_n,

    // member 0: SNN-LIF
    input  wire            lif_in_valid,
    input  wire [N_IN-1:0] lif_in_spikes,
    output wire            lif_in_ready,
    // member 1: SNN-ALIF
    input  wire            alif_in_valid,
    input  wire [N_IN-1:0] alif_in_spikes,
    output wire            alif_in_ready,
    // member 2: SCNN
    input  wire            scnn_in_valid,
    input  wire [N_IN-1:0] scnn_in_spikes,
    output wire            scnn_in_ready,

    // per-member output streams (debug): bit 2m = member m non-seizure, 2m+1 = seizure
    output wire [N_MEMBERS-1:0]   member_valid,
    output wire [2*N_MEMBERS-1:0] member_spikes,

    // accumulator
    output wire overflow,
    output wire step_valid, window_valid, window_decision,
    output wire [1:0] out_onehot,
    output wire [15:0] tally0, tally1,
    output wire [2*N_MEMBERS*COUNT_W-1:0] member_counts
);
    wire [N_MEMBERS-1:0] member_ready;   // accumulator queue status; overruns latch `overflow`

    // ---------------- members 0, 1: SNN-LIF, SNN-ALIF ----------------
    ensemble_snn_slot #(.ALIF(0), .LEAK_SHIFT(LIF_LEAK_SHIFT), .N_IN(N_IN), .WINDOW_LEN(WINDOW_LEN), .WEIGHT_DIR({HANDOFF_DIR, "lif_final/patient_", PATIENT, "/"})) lif_slot (
        .clk(clk), .rst_n(rst_n), .window_done(window_valid),
        .in_valid(lif_in_valid), .in_spikes(lif_in_spikes), .in_ready(lif_in_ready),
        .out_valid(member_valid[0]), .out_spikes(member_spikes[1:0])
    );
    ensemble_snn_slot #(.ALIF(1), .LEAK_SHIFT(ALIF_LEAK_SHIFT), .N_IN(N_IN), .WINDOW_LEN(WINDOW_LEN), .WEIGHT_DIR({HANDOFF_DIR, "alif_final/patient_", PATIENT, "/"})) alif_slot (
        .clk(clk), .rst_n(rst_n), .window_done(window_valid),
        .in_valid(alif_in_valid), .in_spikes(alif_in_spikes), .in_ready(alif_in_ready),
        .out_valid(member_valid[1]), .out_spikes(member_spikes[3:2])
    );

    // ---------------- member 2: SCNN ----------------
    localparam integer IDX_W = WINDOW_LEN > 1 ? $clog2(WINDOW_LEN) : 1;
    wire scnn_model_ready;
    reg [IDX_W-1:0] scnn_index;   // steps of the current window accepted so far
    reg scnn_in_flight;           // a window has started and the accumulator hasn't finished it
    assign scnn_in_ready = scnn_model_ready && (scnn_index != 0 || !scnn_in_flight);
    wire scnn_accept = scnn_in_valid && scnn_in_ready;
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            scnn_index <= 0;
            scnn_in_flight <= 0;
        end else begin
            if (scnn_accept)
                scnn_index <= scnn_index == IDX_W'(WINDOW_LEN-1) ? 0 : scnn_index + 1'b1;
            if (scnn_accept && scnn_index == 0) scnn_in_flight <= 1;
            else if (window_valid) scnn_in_flight <= 0;
        end
    end

    generate if (SCNN_ALIF) begin : scnn_alif
        model_scnn_alif #(.N_CH(N_CH), .WINDOW_LEN(WINDOW_LEN), .LEAK_SHIFT(SCNN_ALIF_LEAK_SHIFT), .WEIGHT_DIR({HANDOFF_DIR, "scnn_alif_final/patient_", PATIENT, "/"})) model (
            .clk(clk), .rst_n(rst_n), .sample_valid(scnn_accept), .sample_ready(scnn_model_ready),
            .sample_spikes(scnn_in_spikes), .step_valid(member_valid[2]), .out_spikes(member_spikes[5:4]),
            .window_valid(), .count0(), .count1(), .window_decision()
        );
    end else begin : scnn_lif
        model_scnn_lif #(.N_CH(N_CH), .WINDOW_LEN(WINDOW_LEN), .LEAK_SHIFT(SCNN_LEAK_SHIFT), .WEIGHT_DIR({HANDOFF_DIR, "scnn_lif_final/patient_", PATIENT, "/"})) model (
            .clk(clk), .rst_n(rst_n), .sample_valid(scnn_accept), .sample_ready(scnn_model_ready),
            .sample_spikes(scnn_in_spikes), .step_valid(member_valid[2]), .out_spikes(member_spikes[5:4]),
            .window_valid(), .count0(), .count1(), .window_decision()
        );
    end endgenerate

    // ---------------- accumulator ----------------
    ensemble_accumulator_top #(
        .N_MEMBERS(N_MEMBERS), .WINDOW_LEN(WINDOW_LEN), .MAX_SHIFT(MAX_SHIFT),
        .FIFO_DEPTH(FIFO_DEPTH), .WEIGHT_DIR(ACC_DIR)
    ) accumulator (
        .clk(clk), .rst_n(rst_n),
        .member_valid(member_valid), .member_spikes(member_spikes), .member_ready(member_ready),
        .overflow(overflow), .step_valid(step_valid), .window_valid(window_valid),
        .window_decision(window_decision), .out_onehot(out_onehot),
        .tally0(tally0), .tally1(tally1), .member_counts(member_counts)
    );
endmodule


// One SNN member (model_snn_lif or model_snn_alif) with its window control:
// consecutive-clock input within a window, then a one-clock model reset after the
// window's last output, and no new window until the accumulator finishes this one.
module ensemble_snn_slot #(
    parameter integer ALIF = 0,
    parameter integer LEAK_SHIFT = 4,
    parameter integer N_IN = 46,
    parameter integer WINDOW_LEN = 128,
    parameter WEIGHT_DIR = "../ML/handoff/lif_final/patient_chb01/"   // this member's weight folder
) (
    input  wire clk, rst_n,
    input  wire window_done,            // accumulator window_valid
    input  wire in_valid,
    input  wire [N_IN-1:0] in_spikes,
    output wire in_ready,
    output wire out_valid,
    output wire [1:0] out_spikes
);
    localparam integer IDX_W = WINDOW_LEN > 1 ? $clog2(WINDOW_LEN) : 1;
    reg [IDX_W-1:0] in_index, out_index;
    reg in_flight;   // window started, accumulator not finished with it
    reg draining;    // all inputs of the window taken, waiting for the last output
    reg clear;       // one-clock model reset between windows
    assign in_ready = rst_n && !draining && !clear && (in_index != 0 || !in_flight);
    wire accept = in_valid && in_ready;
    wire model_rst_n = rst_n && !clear;

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            in_index <= 0;
            out_index <= 0;
            in_flight <= 0;
            draining <= 0;
            clear <= 0;
        end else begin
            clear <= 0;
            if (accept) begin
                in_index <= in_index == IDX_W'(WINDOW_LEN-1) ? 0 : in_index + 1'b1;
                if (in_index == IDX_W'(WINDOW_LEN-1)) draining <= 1;
            end
            if (out_valid) begin
                out_index <= out_index == IDX_W'(WINDOW_LEN-1) ? 0 : out_index + 1'b1;
                if (out_index == IDX_W'(WINDOW_LEN-1)) clear <= 1;
            end
            if (clear) draining <= 0;
            if (accept && in_index == 0) in_flight <= 1;
            else if (window_done) in_flight <= 0;
        end
    end

    generate if (ALIF) begin : alif
        model_snn_alif #(.N_IN(N_IN), .N_OUT(2), .LEAK_SHIFT(LEAK_SHIFT), .WEIGHT_DIR(WEIGHT_DIR)) model (
            .clk(clk), .rst(model_rst_n), .in_valid(accept), .in_spikes(accept ? in_spikes : {N_IN{1'b0}}),
            .out_valid(out_valid), .out_spikes(out_spikes), .hidden_spikes()
        );
    end else begin : lif
        model_snn_lif #(.N_IN(N_IN), .N_OUT(2), .LEAK_SHIFT(LEAK_SHIFT), .WEIGHT_DIR(WEIGHT_DIR)) model (
            .clk(clk), .rst(model_rst_n), .in_valid(accept), .in_spikes(accept ? in_spikes : {N_IN{1'b0}}),
            .out_valid(out_valid), .out_spikes(out_spikes), .hidden_spikes()
        );
    end endgenerate
endmodule
