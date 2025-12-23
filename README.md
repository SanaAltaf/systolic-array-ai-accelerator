# Systolic Array Accelerator for Matrix Multiplication (AI Workloads)

This project implements a **systolic array–based hardware accelerator** for matrix
multiplication, a core operation in modern **AI and deep learning workloads**.

The design is implemented in **Verilog** and demonstrates how dataflow architectures
can achieve high throughput and efficiency by exploiting spatial and temporal reuse.

---

## Why this project matters

Matrix multiplication dominates the compute cost of:
- neural network inference
- training (GEMM operations)
- signal processing and scientific computing

General-purpose CPUs are inefficient for these workloads.
Systolic arrays are widely used in:
- **TPUs**
- AI accelerators
- edge inference hardware
- FPGA-based ML systems

This project demonstrates the **hardware principles behind these accelerators**.

---

## Systolic Array Concept

A systolic array is a grid of **processing elements (PEs)** that:
- perform local multiply–accumulate (MAC) operations
- pass data rhythmically to neighboring PEs
- maximize data reuse
- minimize memory bandwidth

Instead of fetching operands repeatedly from memory, data “flows” through the array
like a heartbeat (systole).

---

## Architecture Overview

### Processing Element (PE)
Each PE:
- receives an input value from the left
- receives a weight from the top
- performs a MAC operation
- forwards:
  - input to the right
  - weight downward
- accumulates partial sums locally

### Array Structure
- 2D grid of identical PEs
- Supports fixed-size matrix multiplication
- Can be tiled to handle larger matrices

---

## Implementation Details

- **Language:** Verilog (RTL)
- **Design style:** Fully synchronous
- **Dataflow:** Weight-stationary / output-stationary (depending on configuration)
- **Control:** Simple global control with local PE autonomy
- **Verification:** Testbenches for correctness validation

---

## Supported Operations

- Matrix multiplication (C = A × B)
- Fixed-size matrices (extendable via tiling)
- Deterministic execution timing

This design models the core compute block used in AI accelerators.

---

## Folder Structure (example)

systolic-array-accelerator/
│
├── pe.v # processing element (MAC unit)
├── systolic_array.v # top-level array module
├── controller.v # control / sequencing logic
├── tb_systolic_array.v # testbench
├── sim/ # simulation outputs (optional)
├── README.md

Actual filenames may vary slightly.)

---

## How to Simulate

Using **Icarus Verilog** (example):

```bash
iverilog -o sim tb_systolic_array.v systolic_array.v pe.v
./sim
Or using your preferred simulator (ModelSim, Vivado, etc.).

Results
Correct matrix multiplication verified via simulation

Predictable latency based on:

matrix size

array dimensions

Demonstrates high data reuse and parallelism

Why this is relevant for Edge AI
Edge AI systems require:

high performance per watt

low memory bandwidth

deterministic latency

explainable hardware behavior

Systolic arrays satisfy these requirements and are widely deployed
in embedded and accelerator hardware.

This project demonstrates:

hardware–software co-design thinking

accelerator architecture fundamentals

AI-oriented RTL design skills

Future Extensions
Support for larger matrices via tiling

Fixed-point or quantized arithmetic

Integration with a CPU or DMA interface

FPGA synthesis and resource utilization analysis

Power and throughput benchmarking
