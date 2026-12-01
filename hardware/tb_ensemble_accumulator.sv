`timescale 1ns/1ps
module tb_ensemble_accumulator #(
    parameter integer M=3, T=128, DEPTH=T
);
    localparam integer CW=$clog2(T+1);
    reg clk=0, rst_n=1;
    reg [M-1:0] member_valid=0;
    reg [2*M-1:0] member_spikes=0;
    wire [M-1:0] member_ready;
    wire step_valid, window_valid, window_decision, overflow;
    wire [1:0] out_onehot;
    wire [15:0] tally0,tally1;
    wire [2*M*CW-1:0] member_counts;
    always #5 clk=~clk;

    ensemble_accumulator_top #(.N_MEMBERS(M),.WINDOW_LEN(T),.FIFO_DEPTH(DEPTH),
        .SHIFT_FILE("weights_shift.mem"),.MARGIN_FILE("weights_margin.mem"),
        .MODE_FILE("weights_mode.mem")) dut (.*);

    // Check the pin-configured core with the setting changed between first and last steps.
    reg corrupt_config=0;
    wire pin_step, pin_window, pin_decision;
    wire [1:0] pin_out;
    wire [15:0] pin_t0,pin_t1;
    wire [2*M*CW-1:0] pin_counts;
    ensemble_accumulator #(.N_MEMBERS(M),.WINDOW_LEN(T)) pin_core (
        .clk(clk), .rst_n(rst_n), .in_valid(dut.take), .in_spikes(dut.heads),
        .cfg_vote(dut.mode_mem[0][0] ^ corrupt_config),
        .cfg_margin(dut.margin_mem[0] ^ {8{corrupt_config}}),
        .cfg_shifts(dut.shifts ^ {(2*M){corrupt_config}}),
        .step_valid(pin_step), .window_valid(pin_window), .window_decision(pin_decision),
        .out_onehot(pin_out), .tally0(pin_t0), .tally1(pin_t1), .member_counts(pin_counts)
    );

    integer fd, n, cycle, t;
    reg reset_value;
    reg [M-1:0] enables, ready_before;
    reg [2*M-1:0] pairs;
    reg want_step,want_window,want_overflow,want_decision;
    reg [1:0] want_out;
    reg [15:0] want0,want1;
    reg [2*M*CW-1:0] want_counts;
    initial begin
        fd=$fopen("cycles.txt","r");
        if (!fd) $fatal(1,"missing cycles.txt");
        cycle=0; t=0;
        n=$fscanf(fd,"%h %h %h %h %h %h %h %h %h %h %h %h",reset_value,enables,pairs,ready_before,
                  want_step,want_window,want_overflow,want_decision,want_out,want0,want1,want_counts);
        while (n==12) begin
            @(negedge clk);
            rst_n=reset_value; member_valid=enables; member_spikes=pairs;
            corrupt_config=(t!=0 && rst_n);
            #1;
            if (member_ready !== ready_before) $fatal(1,"ready at cycle %0d",cycle);
            @(posedge clk); #1;
            if ({step_valid,window_valid,overflow,window_decision,out_onehot,tally0,tally1,member_counts}
                !== {want_step,want_window,want_overflow,want_decision,want_out,want0,want1,want_counts})
                $fatal(1,"cycle %0d status %b%b%b decision %b out %b tallies %0d,%0d counts %h",
                       cycle,step_valid,window_valid,overflow,window_decision,out_onehot,tally0,tally1,member_counts);
            if ({pin_step,pin_window,pin_decision,pin_out,pin_t0,pin_t1,pin_counts}
                !== {want_step,want_window,want_decision,want_out,want0,want1,want_counts})
                $fatal(1,"pin-configured voter at cycle %0d",cycle);
            if (!rst_n || want_window) t=0;
            else if (want_step) t=t+1;
            cycle=cycle+1;
            n=$fscanf(fd,"%h %h %h %h %h %h %h %h %h %h %h %h",reset_value,enables,pairs,ready_before,
                      want_step,want_window,want_overflow,want_decision,want_out,want0,want1,want_counts);
        end
        if (cycle==0 || !$feof(fd)) $fatal(1,"invalid cycle file");
        $fclose(fd);
        $display("ACCUMULATOR_RTL_PASS %0d clocks",cycle);
        $finish;
    end
endmodule
