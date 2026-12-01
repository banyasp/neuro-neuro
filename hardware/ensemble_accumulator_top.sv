// File-configured voter for models that finish the same timestep on different clocks.
// member_valid bits are one-cycle result strobes. Each member must produce one
// ordered pair per timestep, with identical window boundaries across all members.
module ensemble_accumulator_top #(
    parameter integer N_MEMBERS = 3,
    parameter integer WINDOW_LEN = 128,
    parameter integer MAX_SHIFT = 3,
    parameter integer FIFO_DEPTH = WINDOW_LEN,
    parameter WEIGHT_DIR = "../ML/handoff/accumulator/", // relative to hardware/
    parameter SHIFT_FILE = {WEIGHT_DIR, "weights_shift.mem"},
    parameter MARGIN_FILE = {WEIGHT_DIR, "weights_margin.mem"},
    parameter MODE_FILE = {WEIGHT_DIR, "weights_mode.mem"},
    localparam integer COUNT_W = $clog2(WINDOW_LEN+1)
) (
    input wire clk, rst_n,
    input wire [N_MEMBERS-1:0] member_valid,
    input wire [2*N_MEMBERS-1:0] member_spikes,
    output wire [N_MEMBERS-1:0] member_ready,
    output reg overflow,
    output wire step_valid, window_valid, window_decision,
    output wire [1:0] out_onehot,
    output wire [15:0] tally0, tally1,
    output wire [2*N_MEMBERS*COUNT_W-1:0] member_counts
);
    localparam integer SHIFT_W = MAX_SHIFT > 0 ? $clog2(MAX_SHIFT+1) : 1;
    localparam integer PTR_W = FIFO_DEPTH > 1 ? $clog2(FIFO_DEPTH) : 1;
    localparam integer FILL_W = $clog2(FIFO_DEPTH+1);
    reg [7:0] shift_mem [0:N_MEMBERS-1];
    reg [7:0] margin_mem [0:0], mode_mem [0:0];
    initial begin
        $readmemh(SHIFT_FILE, shift_mem);
        $readmemh(MARGIN_FILE, margin_mem);
        $readmemh(MODE_FILE, mode_mem);
`ifndef SYNTHESIS
        if (FIFO_DEPTH < 1) $fatal(1,"FIFO_DEPTH must be positive");
        if (mode_mem[0] !== 8'd0 && mode_mem[0] !== 8'd1) $fatal(1,"invalid mode file");
        if (^margin_mem[0] === 1'bx) $fatal(1,"missing signed margin");
        for (integer i=0; i<N_MEMBERS; i=i+1)
            if (^shift_mem[i] === 1'bx || shift_mem[i] > MAX_SHIFT) $fatal(1,"invalid shift[%0d]",i);
`endif
    end

    wire [N_MEMBERS*SHIFT_W-1:0] shifts;
    wire [N_MEMBERS-1:0] has_head;
    wire [2*N_MEMBERS-1:0] heads;
    wire all_present = &has_head;
    wire overrun_now = |(member_valid & ~member_ready);
    wire take = rst_n && !overflow && all_present && !overrun_now;
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) overflow <= 0;
        else if (overrun_now) overflow <= 1;
    end

    genvar m;
    generate for (m=0; m<N_MEMBERS; m=m+1) begin : queue
        reg [1:0] data [0:FIFO_DEPTH-1];
        reg [PTR_W-1:0] rd, wr;
        reg [FILL_W-1:0] fill;
        assign shifts[m*SHIFT_W +: SHIFT_W] = shift_mem[m][SHIFT_W-1:0];
        assign has_head[m] = fill != 0;
        assign heads[2*m +: 2] = data[rd];
        // A full queue may take a new result on the edge that pops its previous head.
        assign member_ready[m] = rst_n && !overflow && (fill < FIFO_DEPTH || all_present);
        wire push = member_valid[m] && member_ready[m] && !overrun_now;
        always @(posedge clk) begin
            if (push) data[wr] <= member_spikes[2*m +: 2];
        end
        always @(posedge clk or negedge rst_n) begin
            if (!rst_n) begin
                rd <= 0;
                wr <= 0;
                fill <= 0;
            end else begin
                if (push) wr <= wr == FIFO_DEPTH-1 ? 0 : wr + 1'b1;
                if (take) rd <= rd == FIFO_DEPTH-1 ? 0 : rd + 1'b1;
                case ({push,take})
                    2'b10: fill <= fill + 1'b1;
                    2'b01: fill <= fill - 1'b1;
                    default: fill <= fill;
                endcase
            end
        end
    end endgenerate

    ensemble_accumulator #(.N_MEMBERS(N_MEMBERS), .WINDOW_LEN(WINDOW_LEN), .MAX_SHIFT(MAX_SHIFT)) voter (
        .clk(clk), .rst_n(rst_n), .in_valid(take), .in_spikes(heads),
        .cfg_vote(mode_mem[0][0]), .cfg_margin($signed(margin_mem[0])), .cfg_shifts(shifts),
        .step_valid(step_valid), .window_valid(window_valid), .window_decision(window_decision),
        .out_onehot(out_onehot), .tally0(tally0), .tally1(tally1), .member_counts(member_counts)
    );
endmodule
