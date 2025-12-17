// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vmatmul_sequential__pch.h"

//============================================================
// Constructors

Vmatmul_sequential::Vmatmul_sequential(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vmatmul_sequential__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , start{vlSymsp->TOP.start}
    , size{vlSymsp->TOP.size}
    , done{vlSymsp->TOP.done}
    , cycle_count{vlSymsp->TOP.cycle_count}
    , a_in{vlSymsp->TOP.a_in}
    , b_in{vlSymsp->TOP.b_in}
    , c_out{vlSymsp->TOP.c_out}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vmatmul_sequential::Vmatmul_sequential(const char* _vcname__)
    : Vmatmul_sequential(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vmatmul_sequential::~Vmatmul_sequential() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vmatmul_sequential___024root___eval_debug_assertions(Vmatmul_sequential___024root* vlSelf);
#endif  // VL_DEBUG
void Vmatmul_sequential___024root___eval_static(Vmatmul_sequential___024root* vlSelf);
void Vmatmul_sequential___024root___eval_initial(Vmatmul_sequential___024root* vlSelf);
void Vmatmul_sequential___024root___eval_settle(Vmatmul_sequential___024root* vlSelf);
void Vmatmul_sequential___024root___eval(Vmatmul_sequential___024root* vlSelf);

void Vmatmul_sequential::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vmatmul_sequential::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vmatmul_sequential___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vmatmul_sequential___024root___eval_static(&(vlSymsp->TOP));
        Vmatmul_sequential___024root___eval_initial(&(vlSymsp->TOP));
        Vmatmul_sequential___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vmatmul_sequential___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vmatmul_sequential::eventsPending() { return false; }

uint64_t Vmatmul_sequential::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vmatmul_sequential::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vmatmul_sequential___024root___eval_final(Vmatmul_sequential___024root* vlSelf);

VL_ATTR_COLD void Vmatmul_sequential::final() {
    Vmatmul_sequential___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vmatmul_sequential::hierName() const { return vlSymsp->name(); }
const char* Vmatmul_sequential::modelName() const { return "Vmatmul_sequential"; }
unsigned Vmatmul_sequential::threads() const { return 1; }
void Vmatmul_sequential::prepareClone() const { contextp()->prepareClone(); }
void Vmatmul_sequential::atClone() const {
    contextp()->threadPoolpOnClone();
}
