// rtl/matmul_sequential.sv - Sequential Matrix Multiplier
// Fixed version with correct timing

module matmul_sequential #(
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
  
  // Control registers
  logic [3:0] i, j, k;
  logic [3:0] matrix_size;
  logic [15:0] cycles;
  
  // MAC computation
  logic signed [AW-1:0] accumulator;
  
  // Result storage
  logic signed [AW-1:0] c_result [0:15];
  
  // Index calculation
  logic [3:0] a_idx, b_idx, c_idx;
  
  always_comb begin
    a_idx = i * MAX_SIZE[3:0] + k;  // A[i][k]
    b_idx = k * MAX_SIZE[3:0] + j;  // B[k][j]
    c_idx = i * MAX_SIZE[3:0] + j;  // C[i][j]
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
  
  // Sequential logic with combinational MAC
  always_ff @(posedge clk) begin
    if (rst) begin
      state <= IDLE;
      i <= 4'd0;
      j <= 4'd0;
      k <= 4'd0;
      cycles <= 16'd0;
      accumulator <= 32'd0;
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
            accumulator <= 32'd0;
            matrix_size <= size;
            
            for (int idx = 0; idx < 16; idx++) begin
              c_result[idx] <= 32'd0;
            end
          end
        end
        
        COMPUTE: begin
          cycles <= cycles + 16'd1;
          
          // Perform MAC operation: accumulator += A[i][k] * B[k][j]
          // This is combinational - happens in same cycle
          accumulator <= accumulator + 
                        ($signed(a_mem[a_idx]) * $signed(b_mem[b_idx]));
          
          // Advance k
          if (k < matrix_size - 4'd1) begin
            k <= k + 4'd1;
          end else begin
            // Store result after last accumulation
            c_result[c_idx] <= accumulator + 
                              ($signed(a_mem[a_idx]) * $signed(b_mem[b_idx]));
            accumulator <= 32'd0;
            k <= 4'd0;
            
            // Advance j
            if (j < matrix_size - 4'd1) begin
              j <= j + 4'd1;
            end else begin
              j <= 4'd0;
              
              // Advance i
              if (i < matrix_size - 4'd1) begin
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
  
  // Output assignment
  always_comb begin
    for (int idx = 0; idx < 16; idx++) begin
      c_mem[idx] = c_result[idx];
    end
    cycle_count = cycles;
  end

endmodule
