// rtl/matmul_parallel.sv - Parallel Matrix Multiplier (4 MAC units)
// Final corrected version with proper accumulator reset

module matmul_parallel #(
  parameter int DW = 16,
  parameter int AW = 32,
  parameter int MAX_SIZE = 4
)(
  input  logic                       clk,
  input  logic                       rst,
  input  logic                       start,
  input  logic [3:0]                 size,
  input  logic signed [DW-1:0]       a_mem [0:15],
  input  logic signed [DW-1:0]       b_mem [0:15],
  output logic signed [AW-1:0]       c_mem [0:15],
  output logic                       done,
  output logic [15:0]                cycle_count
);

  typedef enum logic [1:0] {
    IDLE        = 2'b00,
    COMPUTE     = 2'b01,
    DONE_STATE  = 2'b10
  } state_t;
  
  state_t state, next_state;
  
  // Control counters
  logic [3:0] i, j, k;
  logic [3:0] matrix_size;
  logic [15:0] cycles;
  
  // Result storage
  logic signed [AW-1:0] c_result [0:15];
  
  // Temporary products for this cycle
  logic signed [AW-1:0] products [0:3];
  
  // Index calculations
  logic [3:0] a_idx [0:3];
  logic [3:0] b_idx [0:3];
  logic [3:0] c_idx;
  logic valid [0:3];
  
  // Calculate indices and products combinationally
  always_comb begin
    c_idx = i * MAX_SIZE[3:0] + j;
    
    for (int m = 0; m < 4; m++) begin
      logic [3:0] k_val;
      k_val = k + m[3:0];
      
      a_idx[m] = i * MAX_SIZE[3:0] + k_val;
      b_idx[m] = k_val * MAX_SIZE[3:0] + j;
      valid[m] = (k_val < matrix_size);
      
      // Calculate product
      if (valid[m]) begin
        products[m] = $signed(a_mem[a_idx[m]]) * $signed(b_mem[b_idx[m]]);
      end else begin
        products[m] = 32'd0;
      end
    end
  end
  
  // State machine
  always_comb begin
    next_state = state;
    
    case (state)
      IDLE: begin
        if (start) next_state = COMPUTE;
      end
      
      COMPUTE: begin
        if (i >= matrix_size) next_state = DONE_STATE;
      end
      
      DONE_STATE: begin
        if (start) next_state = COMPUTE;
      end
      
      default: next_state = IDLE;
    endcase
  end
  
  // Sequential logic
  always_ff @(posedge clk) begin
    if (rst) begin
      state <= IDLE;
      i <= 4'd0;
      j <= 4'd0;
      k <= 4'd0;
      cycles <= 16'd0;
      matrix_size <= 4'd0;
      done <= 1'b0;
      
      for (int idx = 0; idx < 16; idx++) begin
        c_result[idx] <= 32'd0;
      end
      
    end else begin
      state <= next_state;
      
      case (state)
        IDLE: begin
          done <= 1'b0;
          cycles <= 16'd0;
          
          if (start) begin
            i <= 4'd0;
            j <= 4'd0;
            k <= 4'd0;
            matrix_size <= size;
            
            for (int idx = 0; idx < 16; idx++) begin
              c_result[idx] <= 32'd0;
            end
          end
        end
        
        COMPUTE: begin
          cycles <= cycles + 16'd1;
          
          // Check if this is the first k-iteration for this output element
          if (k == 4'd0) begin
            // First iteration: initialize with products
            c_result[c_idx] <= products[0] + products[1] + products[2] + products[3];
          end else begin
            // Subsequent iterations: accumulate
            c_result[c_idx] <= c_result[c_idx] + products[0] + products[1] + 
                               products[2] + products[3];
          end
          
          // Advance k by 4
          if (k + 4'd4 < matrix_size) begin
            k <= k + 4'd4;
          end else begin
            k <= 4'd0;
            
            // Advance j
            if (j + 4'd1 < matrix_size) begin
              j <= j + 4'd1;
            end else begin
              j <= 4'd0;
              
              // Advance i
              if (i + 4'd1 < matrix_size) begin
                i <= i + 4'd1;
              end else begin
                i <= matrix_size;
              end
            end
          end
        end
        
        DONE_STATE: begin
          done <= 1'b1;
        end
        
        default: begin
          done <= 1'b0;
        end
      endcase
    end
  end
  
  // Output
  always_comb begin
    for (int idx = 0; idx < 16; idx++) begin
      c_mem[idx] = c_result[idx];
    end
    cycle_count = cycles;
  end

endmodule
