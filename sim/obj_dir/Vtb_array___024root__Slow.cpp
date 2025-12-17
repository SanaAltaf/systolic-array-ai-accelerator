// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_array.h for the primary calling header

#include "Vtb_array__pch.h"

void Vtb_array___024root___ctor_var_reset(Vtb_array___024root* vlSelf);

Vtb_array___024root::Vtb_array___024root(Vtb_array__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_array___024root___ctor_var_reset(this);
}

void Vtb_array___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_array___024root::~Vtb_array___024root() {
}
