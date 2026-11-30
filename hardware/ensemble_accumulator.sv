// Asher's integer voter. Each accepted input is one aligned neural timestep.
// Pin configuration is sampled at the first accepted step of each window.
module ensemble_accumulator #(
    parameter integer N_MEMBERS = 3,
    parameter integer WINDOW_LEN = 128,
    parameter integer MAX_SHIFT = 3,
    localparam integer COUNT_W = $clog2(WINDOW_LEN+1),
    localparam integer SHIFT_W = MAX_SHIFT > 0 ? $clog2(MAX_SHIFT+1) : 1
) (
    input  wire clk, rst_n, in_valid,
    input  wire [2*N_MEMBERS-1:0] in_spikes,
    input  wire cfg_vote,
    input  wire signed [7:0] cfg_margin,
    input  wire [N_MEMBERS*SHIFT_W-1:0] cfg_shifts,
    output reg step_valid, window_valid, window_decision,
    output reg [1:0] out_onehot,
    output reg [15:0] tally0, tally1,
    output reg [2*N_MEMBERS*COUNT_W-1:0] member_counts
);
    localparam integer INDEX_W = WINDOW_LEN > 1 ? $clog2(WINDOW_LEN) : 1;
`ifndef SYNTHESIS
    initial begin
        if (N_MEMBERS < 1 || WINDOW_LEN < 1 || MAX_SHIFT < 0 || MAX_SHIFT > 14 ||
            N_MEMBERS * (64'd1 << MAX_SHIFT) * WINDOW_LEN > 32767)
            $fatal(1,"configuration exceeds the ML int16 tally contract");
    end
`endif
    reg [INDEX_W-1:0] step_index;
    wire first = step_index == 0;
    reg saved_vote;
    reg signed [7:0] saved_margin;
    reg [N_MEMBERS*SHIFT_W-1:0] saved_shifts;
    wire vote = first ? cfg_vote : saved_vote;
    wire signed [7:0] margin = first ? cfg_margin : saved_margin;
    wire [N_MEMBERS*SHIFT_W-1:0] shifts = first ? cfg_shifts : saved_shifts;

    wire [2*N_MEMBERS*COUNT_W-1:0] next_counts;
    wire [15:0] weighted0 [0:N_MEMBERS-1], weighted1 [0:N_MEMBERS-1];
    genvar m;
    generate for (m=0; m<N_MEMBERS; m=m+1) begin : member
        wire [COUNT_W-1:0] c0 = (first ? {COUNT_W{1'b0}} : member_counts[2*m*COUNT_W +: COUNT_W]) + in_spikes[2*m];
        wire [COUNT_W-1:0] c1 = (first ? {COUNT_W{1'b0}} : member_counts[(2*m+1)*COUNT_W +: COUNT_W]) + in_spikes[2*m+1];
        assign next_counts[2*m*COUNT_W +: COUNT_W] = c0;
        assign next_counts[(2*m+1)*COUNT_W +: COUNT_W] = c1;
        wire [15:0] p0 = vote ? (c0 >= c1) : c0;
        wire [15:0] p1 = vote ? (c1 > c0) : c1;
        assign weighted0[m] = p0 << shifts[m*SHIFT_W +: SHIFT_W];
        assign weighted1[m] = p1 << shifts[m*SHIFT_W +: SHIFT_W];
    end endgenerate

    reg [15:0] sum0, sum1;
    integer j;
    always @* begin
        sum0 = 0;
        sum1 = 0;
        for (j=0; j<N_MEMBERS; j=j+1) begin
            sum0 = sum0 + weighted0[j];
            sum1 = sum1 + weighted1[j];
        end
    end
    wire signed [16:0] difference = $signed({1'b0, sum1}) - $signed({1'b0, sum0});
    wire seizure = difference > margin;

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            step_index <= 0;
            saved_vote <= 0;
            saved_margin <= 0;
            saved_shifts <= 0;
            member_counts <= 0;
            tally0 <= 0;
            tally1 <= 0;
            out_onehot <= 0;
            step_valid <= 0;
            window_valid <= 0;
            window_decision <= 0;
        end else begin
            step_valid <= in_valid;
            window_valid <= 0;
            if (in_valid) begin
                if (first) begin
                    saved_vote <= cfg_vote;
                    saved_margin <= cfg_margin;
                    saved_shifts <= cfg_shifts;
                end
                member_counts <= next_counts;
                tally0 <= sum0;
                tally1 <= sum1;
                out_onehot <= {seizure, !seizure};
                if (step_index == WINDOW_LEN-1) begin
                    step_index <= 0;
                    window_valid <= 1;
                    window_decision <= seizure;
                end else step_index <= step_index + 1'b1;
            end
        end
    end
endmodule
