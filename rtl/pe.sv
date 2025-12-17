// rtl/pe.sv
module pe #(
  parameter int DW = 16,   // data width
  parameter int AW = 32    // accumulator width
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

  logic signed [(2*DW)-1:0] prod;
  assign prod = a_in * b_in;

  always_ff @(posedge clk) begin
    if (rst) begin
      a_out     <= '0;
      b_out     <= '0;
      valid_out <= 1'b0;
      acc_out   <= '0;
    end else begin
      // pass data to neighbours
      a_out     <= a_in;
      b_out     <= b_in;
      valid_out <= valid_in;

      if (clear_acc) begin
        acc_out <= '0;
      end else if (valid_in) begin
        // sign-extend product into accumulator width
        acc_out <= acc_out
                 + {{(AW-2*DW){prod[2*DW-1]}}, prod};
      end
    end
  end
endmodule


