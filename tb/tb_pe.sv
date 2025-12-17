// tb/tb_pe.sv
`timescale 1ns/1ps
module tb_pe;
  localparam int DW = 16;
  localparam int AW = 32;

  logic clk = 0;
  logic rst = 1;
  logic valid_in = 0;
  logic clear_acc = 0;
  logic signed [DW-1:0] a_in = 0;
  logic signed [DW-1:0] b_in = 0;
  logic signed [DW-1:0] a_out, b_out;
  logic signed [AW-1:0] acc_out;
  logic valid_out;

  // DUT = Device Under Test
  pe #(.DW(DW), .AW(AW)) dut (
    .clk, .rst,
    .valid_in, .clear_acc,
    .a_in, .b_in,
    .a_out, .b_out,
    .acc_out, .valid_out
  );

  // 100 MHz clock (10 ns period)
  always #5 clk = ~clk;

  initial begin
    $dumpfile("waves/pe.vcd");
    $dumpvars(0, tb_pe);

    // reset for a few cycles
    repeat (4) @(posedge clk);
    rst <= 0;

    // start new output
    clear_acc <= 1;
    @(posedge clk);
    clear_acc <= 0;

    // cycle 1: a=1, b=5
    valid_in <= 1;
    a_in <= 16'sd1;
    b_in <= 16'sd5;
    @(posedge clk);

    // cycle 2: a=2, b=7
    a_in <= 16'sd2;
    b_in <= 16'sd7;
    @(posedge clk);

    // stop driving
    valid_in <= 0;
    a_in <= 0;
    b_in <= 0;
    repeat (2) @(posedge clk);

    $display("ACC_OUT = %0d (expected 19)", acc_out);
    $finish;
  end
endmodule
