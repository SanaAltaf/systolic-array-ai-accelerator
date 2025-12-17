# Makefile for systolic array simulation

RTL_PE    := ../rtl/pe.sv
RTL_ARRAY := ../rtl/array.sv
TB_PE     := ../tb/tb_pe_simple.sv
TB_ARRAY  := ../tb/tb_array.sv
WAV       := ../waves

.PHONY: all pe array array-4x4 padded complete sequential tiled clean wave wave-array wave-4x4 wave-padded wave-complete wave-sequential help

all: pe array

# Single PE test
pe:
	@echo "Building PE..."
	@mkdir -p obj_dir $(WAV)
	verilator -Wall --cc --exe --build --trace -o sim_pe tb_driver.cpp $(TB_PE) $(RTL_PE)
	@chmod +x obj_dir/sim_pe
	@./obj_dir/sim_pe

# 2x2 array test
array:
	@echo "Building array..."
	@mkdir -p obj_dir $(WAV)
	verilator -Wall --cc --exe --build --trace -o sim_array tb_array_driver.cpp $(TB_ARRAY) $(RTL_ARRAY) $(RTL_PE)
	@chmod +x obj_dir/sim_array
	@./obj_dir/sim_array

# 4x4 Array test
array-4x4:
	@echo "Building 4x4 array..."
	@mkdir -p obj_dir $(WAV)
	verilator -Wall --cc --exe --build --trace -o sim_array_4x4 \
	  tb_4x4_driver.cpp ../tb/tb_array_4x4.sv ../rtl/array.sv ../rtl/pe.sv
	@chmod +x obj_dir/sim_array_4x4
	@./obj_dir/sim_array_4x4

# Padded matrix test (variable sizes with automatic padding)
padded:
	@echo "Building padded matrix test..."
	@mkdir -p obj_dir $(WAV)
	verilator -Wall --cc --exe --build --trace -o sim_padded \
	  -I. tb_padded_driver.cpp ../tb/tb_array_4x4.sv ../rtl/array.sv ../rtl/pe.sv
	@chmod +x obj_dir/sim_padded
	@./obj_dir/sim_padded

# Complete tiling system (padding + tiling for ANY size)
complete:
	@echo "Building complete tiling system..."
	@mkdir -p obj_dir $(WAV)
	verilator -Wall --cc --exe --build --trace -o sim_complete \
	  -I. tb_complete_driver.cpp ../tb/tb_array_4x4.sv ../rtl/array.sv ../rtl/pe.sv
	@chmod +x obj_dir/sim_complete
	@./obj_dir/sim_complete

# Tiled test (original 2x2 with tiling)
tiled:
	@echo "Building tiled test..."
	@mkdir -p obj_dir $(WAV)
	verilator -Wall --cc --exe --build --trace -o sim_tiled \
	  tb_tiled_driver.cpp $(TB_ARRAY) $(RTL_ARRAY) $(RTL_PE)
	@chmod +x obj_dir/sim_tiled
	@./obj_dir/sim_tiled

# Clean
clean:
	@rm -rf obj_dir
	@rm -f $(WAV)/*.vcd

# Waveform viewers
wave:
	@if [ -f $(WAV)/pe.vcd ]; then \
		open $(WAV)/pe.vcd || gtkwave $(WAV)/pe.vcd & \
	else \
		echo "No PE waveform. Run 'make pe' first."; \
	fi

wave-array:
	@if [ -f $(WAV)/array.vcd ]; then \
		open $(WAV)/array.vcd || gtkwave $(WAV)/array.vcd & \
	else \
		echo "No array waveform. Run 'make array' first."; \
	fi

wave-4x4:
	@if [ -f $(WAV)/array_4x4.vcd ]; then \
		open $(WAV)/array_4x4.vcd || gtkwave $(WAV)/array_4x4.vcd & \
	else \
		echo "No 4x4 waveform. Run 'make array-4x4' first."; \
	fi

wave-padded:
	@if [ -f $(WAV)/padded.vcd ]; then \
		open $(WAV)/padded.vcd || gtkwave $(WAV)/padded.vcd & \
	else \
		echo "No padded waveform. Run 'make padded' first."; \
	fi

wave-complete:
	@if [ -f $(WAV)/complete.vcd ]; then \
		open $(WAV)/complete.vcd || gtkwave $(WAV)/complete.vcd & \
	else \
		echo "No complete waveform. Run 'make complete' first."; \
	fi

wave-sequential:
	@if [ -f $(WAV)/sequential.vcd ]; then \
		open $(WAV)/sequential.vcd || gtkwave $(WAV)/sequential.vcd & \
	else \
		echo "No sequential waveform. Run 'make sequential' first."; \
	fi

# Help
help:
	@echo "Available targets:"
	@echo "  make pe          - Test single PE"
	@echo "  make array       - Test 2x2 array"
	@echo "  make array-4x4   - Test 4x4 array"
	@echo "  make padded      - Test variable sizes (1-4) with padding"
	@echo "  make complete    - Test complete tiling system (ANY size)"
	@echo "  make sequential  - Test sequential baseline for comparison"
	@echo "  make tiled       - Test 2x2 with tiling"
	@echo "  make clean       - Clean build files"
	@echo "  make wave        - View PE waveform"
	@echo "  make wave-array  - View 2x2 array waveform"
	@echo "  make wave-4x4    - View 4x4 waveform"
	@echo "  make wave-padded - View padded waveform"
	@echo "  make wave-complete - View complete system waveform"
	@echo "  make wave-sequential - View sequential waveform"
	@echo "  make help        - Show this help"

	



# Sequential baseline test (fixed version)
sequential:
	@echo "Building sequential baseline..."
	@mkdir -p obj_dir $(WAV)
	verilator -Wall -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC \
	  --cc --exe --build --trace -o sim_sequential \
	  tb_sequential_driver.cpp ../tb/tb_sequential_simple.sv ../rtl/matmul_sequential.sv
	@chmod +x obj_dir/sim_sequential
	@./obj_dir/sim_sequential


# Parallel baseline test
parallel:
	@echo "Building parallel baseline..."
	@mkdir -p obj_dir $(WAV)
	verilator -Wall -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC -Wno-UNUSEDSIGNAL \
	  --cc --exe --build --trace -o sim_parallel \
	  tb_parallel_driver.cpp ../tb/tb_parallel_simple.sv ../rtl/matmul_parallel.sv
	@chmod +x obj_dir/sim_parallel
	@./obj_dir/sim_parallel


# Full comparison test - all three architectures
compare:
	@echo "Building full comparison..."
	@mkdir -p obj_dir $(WAV)
	verilator -Wall -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC -Wno-UNUSEDSIGNAL -Wno-MULTITOP \
	  --cc --exe --build -o sim_compare \
	  tb_full_comparison.cpp \
	  ../tb/tb_sequential_simple.sv ../rtl/matmul_sequential.sv \
	  ../tb/tb_parallel_simple.sv ../rtl/matmul_parallel.sv \
	  ../tb/tb_array_4x4.sv ../rtl/array.sv ../rtl/pe.sv
	@chmod +x obj_dir/sim_compare
	@./obj_dir/sim_compare

