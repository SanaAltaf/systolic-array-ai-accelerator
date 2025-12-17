// tb/tb_sequential_simple.sv - Direct instantiation for C++ access

module tb_sequential_simple (
  input  logic        clk,
  input  logic        rst,
  input  logic        start,
  input  logic [3:0]  size,
  input  logic signed [15:0] a_mem [0:15],
  input  logic signed [15:0] b_mem [0:15],
  output logic signed [31:0] c_mem [0:15],
  output logic        done,
  output logic [15:0] cycle_count
);

  // Direct passthrough - just instantiate the DUT
  matmul_sequential dut (
    .clk(clk),
    .rst(rst),
    .start(start),
    .size(size),
    .a_mem(a_mem),
    .b_mem(b_mem),
    .c_mem(c_mem),
    .done(done),
    .cycle_count(cycle_count)
  );

endmodule
