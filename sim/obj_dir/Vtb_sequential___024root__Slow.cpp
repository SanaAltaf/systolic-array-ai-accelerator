// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_sequential.h for the primary calling header

#include "Vtb_sequential__pch.h"

void Vtb_sequential___024root___ctor_var_reset(Vtb_sequential___024root* vlSelf);

Vtb_sequential___024root::Vtb_sequential___024root(Vtb_sequential__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_sequential___024root___ctor_var_reset(this);
}

void Vtb_sequential___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_sequential___024root::~Vtb_sequential___024root() {
}
