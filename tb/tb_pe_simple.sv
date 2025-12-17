// tb/tb_pe_simple.sv - Simple testbench for C++ control
module tb_pe_simple #(
  parameter int DW = 16,
  parameter int AW = 32
)(
  input  logic                 clk,
  input  logic                 rst,
  input  logic                 valid_in,
  input  logic                 clear_acc,
  input  logic signed [DW-1:0] a_in,
  input  logic signed [DW-1:0] b_in,
  output logic signed [DW-1:0] a_out,
  output logic signed [DW-1:0] b_out,
  output logic signed [AW-1:0] acc_out,
  output logic                 valid_out
);

  // Instantiate the PE
  pe #(.DW(DW), .AW(AW)) dut (
    .clk(clk),
    .rst(rst),
    .valid_in(valid_in),
    .clear_acc(clear_acc),
    .a_in(a_in),
    .b_in(b_in),
    .a_out(a_out),
    .b_out(b_out),
    .acc_out(acc_out),
    .valid_out(valid_out)
  );

endmodule

