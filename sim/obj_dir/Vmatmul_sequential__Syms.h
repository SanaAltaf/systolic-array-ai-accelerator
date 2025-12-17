// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VMATMUL_SEQUENTIAL__SYMS_H_
#define VERILATED_VMATMUL_SEQUENTIAL__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vmatmul_sequential.h"

// INCLUDE MODULE CLASSES
#include "Vmatmul_sequential___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vmatmul_sequential__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vmatmul_sequential* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vmatmul_sequential___024root   TOP;

    // CONSTRUCTORS
    Vmatmul_sequential__Syms(VerilatedContext* contextp, const char* namep, Vmatmul_sequential* modelp);
    ~Vmatmul_sequential__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
