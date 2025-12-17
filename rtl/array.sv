// rtl/array.sv - Fully Scalable Systolic Array
// Works for ANY size: 2x2, 4x4, 8x8, etc.
// Just change SIZE parameter!

module array #(
  parameter int DW = 16,    // Data width (16-bit signed)
  parameter int AW = 32,    // Accumulator width (32-bit)
  parameter int SIZE = 4    // Array dimension (4x4 = 16 PEs)
)(
  input  logic                       clk,
  input  logic                       rst,
  input  logic                       clear_acc,
  input  logic                       valid_in,
  
  // Input matrices (feeds SIZE rows/columns)
  input  logic signed [DW-1:0]       a_in [SIZE-1:0],
  input  logic signed [DW-1:0]       b_in [SIZE-1:0],
  
  // Output matrix (SIZE x SIZE results)
  output logic signed [AW-1:0]       c_out [SIZE-1:0][SIZE-1:0]
);

  // ============================================================================
  // INTERNAL WIRING
  // ============================================================================
  
  // Horizontal data flow (A matrix, left to right)
  // Extra column [SIZE] for outputs from rightmost PEs
  logic signed [DW-1:0] a_wire [SIZE-1:0][SIZE:0];
  
  // Vertical data flow (B matrix, top to bottom)
  // Extra row [SIZE] for outputs from bottom PEs
  logic signed [DW-1:0] b_wire [SIZE:0][SIZE-1:0];
  
  // Valid signal propagation through array
  // Extra row and column for outputs
  logic valid_wire [SIZE:0][SIZE:0];
  
  // ============================================================================
  // BOUNDARY CONNECTIONS (Feed inputs to edge PEs)
  // ============================================================================
  
  genvar k;
  generate
    // Connect A inputs to left edge of array (all rows)
    for (k = 0; k < SIZE; k++) begin : connect_a_inputs
      assign a_wire[k][0] = a_in[k];
    end
    
    // Connect B inputs to top edge of array (all columns)
    for (k = 0; k < SIZE; k++) begin : connect_b_inputs
      assign b_wire[0][k] = b_in[k];
    end
    
    // Connect valid signal to all edge PEs
    // Top row PEs (row 0, all columns)
    for (k = 0; k < SIZE; k++) begin : connect_valid_top
      assign valid_wire[0][k] = valid_in;
    end
    
    // Left column PEs (all rows, column 0)
    // Skip [0][0] as it's already set above
    for (k = 1; k < SIZE; k++) begin : connect_valid_left
      assign valid_wire[k][0] = valid_in;
    end
  endgenerate
  
  // ============================================================================
  // PE ARRAY INSTANTIATION (SIZE x SIZE grid)
  // ============================================================================
  
  genvar i, j;
  generate
    for (i = 0; i < SIZE; i++) begin : row
      for (j = 0; j < SIZE; j++) begin : col
        
        // Instantiate one PE at position [i][j]
        pe #(
          .DW(DW),
          .AW(AW)
        ) pe_inst (
          // Control signals
          .clk(clk),
          .rst(rst),
          .clear_acc(clear_acc),
          .valid_in(valid_wire[i][j]),
          
          // Data inputs
          .a_in(a_wire[i][j]),      // From left (or left edge)
          .b_in(b_wire[i][j]),      // From top (or top edge)
          
          // Data outputs (forward to neighbors)
          .a_out(a_wire[i][j+1]),   // To right PE
          .b_out(b_wire[i+1][j]),   // To bottom PE
          
          // Computation result
          .acc_out(c_out[i][j]),    // This PE's accumulated result
          
          // Valid output (forward to neighbors)
          .valid_out(valid_wire[i+1][j+1])
        );
        
      end // col
    end // row
  endgenerate
  
  // ============================================================================
  // ARCHITECTURE NOTES
  // ============================================================================
  
  /*
   * DATA FLOW:
   * 
   * For a 4x4 array:
   * 
   *         b_in[0]  b_in[1]  b_in[2]  b_in[3]
   *            ↓        ↓        ↓        ↓
   * a_in[0] → PE00 → PE01 → PE02 → PE03 →
   *            ↓        ↓        ↓        ↓
   * a_in[1] → PE10 → PE11 → PE12 → PE13 →
   *            ↓        ↓        ↓        ↓
   * a_in[2] → PE20 → PE21 → PE22 → PE23 →
   *            ↓        ↓        ↓        ↓
   * a_in[3] → PE30 → PE31 → PE32 → PE33 →
   *            ↓        ↓        ↓        ↓
   * 
   * Each PE:
   *   - Receives A from left, B from top
   *   - Computes: acc = acc + (A × B)
   *   - Forwards A right, B down
   * 
   * Result matrix C is stored in c_out[i][j] for all PEs
   */

endmodule

