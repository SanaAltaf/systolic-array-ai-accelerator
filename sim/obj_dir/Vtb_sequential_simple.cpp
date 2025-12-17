// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_sequential_simple__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vtb_sequential_simple::Vtb_sequential_simple(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_sequential_simple__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , start{vlSymsp->TOP.start}
    , size{vlSymsp->TOP.size}
    , done{vlSymsp->TOP.done}
    , cycle_count{vlSymsp->TOP.cycle_count}
    , a_mem{vlSymsp->TOP.a_mem}
    , b_mem{vlSymsp->TOP.b_mem}
    , c_mem{vlSymsp->TOP.c_mem}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vtb_sequential_simple::Vtb_sequential_simple(const char* _vcname__)
    : Vtb_sequential_simple(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_sequential_simple::~Vtb_sequential_simple() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_sequential_simple___024root___eval_debug_assertions(Vtb_sequential_simple___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_sequential_simple___024root___eval_static(Vtb_sequential_simple___024root* vlSelf);
void Vtb_sequential_simple___024root___eval_initial(Vtb_sequential_simple___024root* vlSelf);
void Vtb_sequential_simple___024root___eval_settle(Vtb_sequential_simple___024root* vlSelf);
void Vtb_sequential_simple___024root___eval(Vtb_sequential_simple___024root* vlSelf);

void Vtb_sequential_simple::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_sequential_simple::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_sequential_simple___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_sequential_simple___024root___eval_static(&(vlSymsp->TOP));
        Vtb_sequential_simple___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_sequential_simple___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_sequential_simple___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_sequential_simple::eventsPending() { return false; }

uint64_t Vtb_sequential_simple::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vtb_sequential_simple::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_sequential_simple___024root___eval_final(Vtb_sequential_simple___024root* vlSelf);

VL_ATTR_COLD void Vtb_sequential_simple::final() {
    Vtb_sequential_simple___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_sequential_simple::hierName() const { return vlSymsp->name(); }
const char* Vtb_sequential_simple::modelName() const { return "Vtb_sequential_simple"; }
unsigned Vtb_sequential_simple::threads() const { return 1; }
void Vtb_sequential_simple::prepareClone() const { contextp()->prepareClone(); }
void Vtb_sequential_simple::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vtb_sequential_simple::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vtb_sequential_simple___024root__trace_decl_types(VerilatedVcd* tracep);

void Vtb_sequential_simple___024root__trace_init_top(Vtb_sequential_simple___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vtb_sequential_simple___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_sequential_simple___024root*>(voidSelf);
    Vtb_sequential_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_sequential_simple___024root__trace_decl_types(tracep);
    Vtb_sequential_simple___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_sequential_simple___024root__trace_register(Vtb_sequential_simple___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_sequential_simple::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_sequential_simple::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vtb_sequential_simple___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
