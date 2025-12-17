// tb/tb_array.sv - Simple testbench wrapper for 2×2 array
// This wraps the array module to expose signals to C++ control

module tb_array #(
  parameter int DW = 16,
  parameter int AW = 32,
  parameter int SIZE = 2
)(
  input  logic                       clk,
  input  logic                       rst,
  input  logic                       clear_acc,
  input  logic                       valid_in,
  input  logic signed [DW-1:0]       a_in [SIZE-1:0],
  input  logic signed [DW-1:0]       b_in [SIZE-1:0],
  output logic signed [AW-1:0]       c_out [SIZE-1:0][SIZE-1:0]
);

  // Instantiate the 2×2 systolic array
  array #(
    .DW(DW),
    .AW(AW),
    .SIZE(SIZE)
  ) dut (
    .clk(clk),
    .rst(rst),
    .clear_acc(clear_acc),
    .valid_in(valid_in),
    .a_in(a_in),
    .b_in(b_in),
    .c_out(c_out)
  );

endmodule



