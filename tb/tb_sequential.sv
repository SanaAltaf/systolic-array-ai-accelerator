// tb/tb_sequential.sv - Simple testbench wrapper for sequential multiplier

module tb_sequential;

  logic        clk;
  logic        rst;
  logic        start;
  logic [3:0]  size;
  logic signed [15:0] a_mem [0:15];
  logic signed [15:0] b_mem [0:15];
  logic signed [31:0] c_mem [0:15];
  logic        done;
  logic [15:0] cycle_count;

  // Instantiate DUT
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

  // Clock generation (handled by testbench driver)
  initial clk = 0;

endmodule
