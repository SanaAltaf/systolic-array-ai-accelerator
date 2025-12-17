// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_parallel_simple__Syms.h"


VL_ATTR_COLD void Vtb_parallel_simple___024root__trace_init_sub__TOP__0(Vtb_parallel_simple___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root__trace_init_sub__TOP__0\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->pushPrefix("$rootio", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+140,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+141,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+142,0,"start",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+143,0,"size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("a_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+144+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("b_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+160+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("c_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+176+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+192,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+193,0,"cycle_count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("tb_parallel_simple", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+140,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+141,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+142,0,"start",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+143,0,"size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("a_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+1+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("b_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+17+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("c_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+83+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+192,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+193,0,"cycle_count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+194,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+195,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+196,0,"MAX_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+140,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+141,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+142,0,"start",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+143,0,"size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("a_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+33+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("b_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+49+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("c_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+99+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+192,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+193,0,"cycle_count",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+115,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+65,0,"next_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+116,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+117,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+118,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+119,0,"matrix_size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+120,0,"cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->pushPrefix("c_result", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+121+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("products", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+66+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("a_idx", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+70+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 3,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("b_idx", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+74+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 3,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+137,0,"c_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("valid", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBit(c+78+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+197,0,"m",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+82,0,"k_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+138,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+139,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+198,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_parallel_simple___024root__trace_init_top(Vtb_parallel_simple___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root__trace_init_top\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_parallel_simple___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_parallel_simple___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_parallel_simple___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_parallel_simple___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_parallel_simple___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_parallel_simple___024root__trace_register(Vtb_parallel_simple___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root__trace_register\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_parallel_simple___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtb_parallel_simple___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtb_parallel_simple___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtb_parallel_simple___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_parallel_simple___024root__trace_const_0_sub_0(Vtb_parallel_simple___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_parallel_simple___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root__trace_const_0\n"); );
    // Body
    Vtb_parallel_simple___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_parallel_simple___024root*>(voidSelf);
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_parallel_simple___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_parallel_simple___024root__trace_const_0_sub_0(Vtb_parallel_simple___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root__trace_const_0_sub_0\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+194,(0x00000010U),32);
    bufp->fullIData(oldp+195,(0x00000020U),32);
    bufp->fullIData(oldp+196,(4U),32);
    bufp->fullIData(oldp+197,(4U),32);
    bufp->fullIData(oldp+198,(0x00000010U),32);
}

VL_ATTR_COLD void Vtb_parallel_simple___024root__trace_full_0_sub_0(Vtb_parallel_simple___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_parallel_simple___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root__trace_full_0\n"); );
    // Body
    Vtb_parallel_simple___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_parallel_simple___024root*>(voidSelf);
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_parallel_simple___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_parallel_simple___024root__trace_full_0_sub_0(Vtb_parallel_simple___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_parallel_simple___024root__trace_full_0_sub_0\n"); );
    Vtb_parallel_simple__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullSData(oldp+1,(vlSelfRef.tb_parallel_simple__DOT__a_mem[0]),16);
    bufp->fullSData(oldp+2,(vlSelfRef.tb_parallel_simple__DOT__a_mem[1]),16);
    bufp->fullSData(oldp+3,(vlSelfRef.tb_parallel_simple__DOT__a_mem[2]),16);
    bufp->fullSData(oldp+4,(vlSelfRef.tb_parallel_simple__DOT__a_mem[3]),16);
    bufp->fullSData(oldp+5,(vlSelfRef.tb_parallel_simple__DOT__a_mem[4]),16);
    bufp->fullSData(oldp+6,(vlSelfRef.tb_parallel_simple__DOT__a_mem[5]),16);
    bufp->fullSData(oldp+7,(vlSelfRef.tb_parallel_simple__DOT__a_mem[6]),16);
    bufp->fullSData(oldp+8,(vlSelfRef.tb_parallel_simple__DOT__a_mem[7]),16);
    bufp->fullSData(oldp+9,(vlSelfRef.tb_parallel_simple__DOT__a_mem[8]),16);
    bufp->fullSData(oldp+10,(vlSelfRef.tb_parallel_simple__DOT__a_mem[9]),16);
    bufp->fullSData(oldp+11,(vlSelfRef.tb_parallel_simple__DOT__a_mem[10]),16);
    bufp->fullSData(oldp+12,(vlSelfRef.tb_parallel_simple__DOT__a_mem[11]),16);
    bufp->fullSData(oldp+13,(vlSelfRef.tb_parallel_simple__DOT__a_mem[12]),16);
    bufp->fullSData(oldp+14,(vlSelfRef.tb_parallel_simple__DOT__a_mem[13]),16);
    bufp->fullSData(oldp+15,(vlSelfRef.tb_parallel_simple__DOT__a_mem[14]),16);
    bufp->fullSData(oldp+16,(vlSelfRef.tb_parallel_simple__DOT__a_mem[15]),16);
    bufp->fullSData(oldp+17,(vlSelfRef.tb_parallel_simple__DOT__b_mem[0]),16);
    bufp->fullSData(oldp+18,(vlSelfRef.tb_parallel_simple__DOT__b_mem[1]),16);
    bufp->fullSData(oldp+19,(vlSelfRef.tb_parallel_simple__DOT__b_mem[2]),16);
    bufp->fullSData(oldp+20,(vlSelfRef.tb_parallel_simple__DOT__b_mem[3]),16);
    bufp->fullSData(oldp+21,(vlSelfRef.tb_parallel_simple__DOT__b_mem[4]),16);
    bufp->fullSData(oldp+22,(vlSelfRef.tb_parallel_simple__DOT__b_mem[5]),16);
    bufp->fullSData(oldp+23,(vlSelfRef.tb_parallel_simple__DOT__b_mem[6]),16);
    bufp->fullSData(oldp+24,(vlSelfRef.tb_parallel_simple__DOT__b_mem[7]),16);
    bufp->fullSData(oldp+25,(vlSelfRef.tb_parallel_simple__DOT__b_mem[8]),16);
    bufp->fullSData(oldp+26,(vlSelfRef.tb_parallel_simple__DOT__b_mem[9]),16);
    bufp->fullSData(oldp+27,(vlSelfRef.tb_parallel_simple__DOT__b_mem[10]),16);
    bufp->fullSData(oldp+28,(vlSelfRef.tb_parallel_simple__DOT__b_mem[11]),16);
    bufp->fullSData(oldp+29,(vlSelfRef.tb_parallel_simple__DOT__b_mem[12]),16);
    bufp->fullSData(oldp+30,(vlSelfRef.tb_parallel_simple__DOT__b_mem[13]),16);
    bufp->fullSData(oldp+31,(vlSelfRef.tb_parallel_simple__DOT__b_mem[14]),16);
    bufp->fullSData(oldp+32,(vlSelfRef.tb_parallel_simple__DOT__b_mem[15]),16);
    bufp->fullSData(oldp+33,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[0]),16);
    bufp->fullSData(oldp+34,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[1]),16);
    bufp->fullSData(oldp+35,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[2]),16);
    bufp->fullSData(oldp+36,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[3]),16);
    bufp->fullSData(oldp+37,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[4]),16);
    bufp->fullSData(oldp+38,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[5]),16);
    bufp->fullSData(oldp+39,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[6]),16);
    bufp->fullSData(oldp+40,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[7]),16);
    bufp->fullSData(oldp+41,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[8]),16);
    bufp->fullSData(oldp+42,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[9]),16);
    bufp->fullSData(oldp+43,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[10]),16);
    bufp->fullSData(oldp+44,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[11]),16);
    bufp->fullSData(oldp+45,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[12]),16);
    bufp->fullSData(oldp+46,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[13]),16);
    bufp->fullSData(oldp+47,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[14]),16);
    bufp->fullSData(oldp+48,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_mem[15]),16);
    bufp->fullSData(oldp+49,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[0]),16);
    bufp->fullSData(oldp+50,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[1]),16);
    bufp->fullSData(oldp+51,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[2]),16);
    bufp->fullSData(oldp+52,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[3]),16);
    bufp->fullSData(oldp+53,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[4]),16);
    bufp->fullSData(oldp+54,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[5]),16);
    bufp->fullSData(oldp+55,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[6]),16);
    bufp->fullSData(oldp+56,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[7]),16);
    bufp->fullSData(oldp+57,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[8]),16);
    bufp->fullSData(oldp+58,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[9]),16);
    bufp->fullSData(oldp+59,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[10]),16);
    bufp->fullSData(oldp+60,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[11]),16);
    bufp->fullSData(oldp+61,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[12]),16);
    bufp->fullSData(oldp+62,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[13]),16);
    bufp->fullSData(oldp+63,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[14]),16);
    bufp->fullSData(oldp+64,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_mem[15]),16);
    bufp->fullCData(oldp+65,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__next_state),2);
    bufp->fullIData(oldp+66,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[0]),32);
    bufp->fullIData(oldp+67,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[1]),32);
    bufp->fullIData(oldp+68,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[2]),32);
    bufp->fullIData(oldp+69,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__products[3]),32);
    bufp->fullCData(oldp+70,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[0]),4);
    bufp->fullCData(oldp+71,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[1]),4);
    bufp->fullCData(oldp+72,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[2]),4);
    bufp->fullCData(oldp+73,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__a_idx[3]),4);
    bufp->fullCData(oldp+74,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[0]),4);
    bufp->fullCData(oldp+75,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[1]),4);
    bufp->fullCData(oldp+76,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[2]),4);
    bufp->fullCData(oldp+77,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__b_idx[3]),4);
    bufp->fullBit(oldp+78,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[0]));
    bufp->fullBit(oldp+79,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[1]));
    bufp->fullBit(oldp+80,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[2]));
    bufp->fullBit(oldp+81,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__valid[3]));
    bufp->fullCData(oldp+82,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk1__DOT__unnamedblk2__DOT__k_val),4);
    bufp->fullIData(oldp+83,(vlSelfRef.tb_parallel_simple__DOT__c_mem[0]),32);
    bufp->fullIData(oldp+84,(vlSelfRef.tb_parallel_simple__DOT__c_mem[1]),32);
    bufp->fullIData(oldp+85,(vlSelfRef.tb_parallel_simple__DOT__c_mem[2]),32);
    bufp->fullIData(oldp+86,(vlSelfRef.tb_parallel_simple__DOT__c_mem[3]),32);
    bufp->fullIData(oldp+87,(vlSelfRef.tb_parallel_simple__DOT__c_mem[4]),32);
    bufp->fullIData(oldp+88,(vlSelfRef.tb_parallel_simple__DOT__c_mem[5]),32);
    bufp->fullIData(oldp+89,(vlSelfRef.tb_parallel_simple__DOT__c_mem[6]),32);
    bufp->fullIData(oldp+90,(vlSelfRef.tb_parallel_simple__DOT__c_mem[7]),32);
    bufp->fullIData(oldp+91,(vlSelfRef.tb_parallel_simple__DOT__c_mem[8]),32);
    bufp->fullIData(oldp+92,(vlSelfRef.tb_parallel_simple__DOT__c_mem[9]),32);
    bufp->fullIData(oldp+93,(vlSelfRef.tb_parallel_simple__DOT__c_mem[10]),32);
    bufp->fullIData(oldp+94,(vlSelfRef.tb_parallel_simple__DOT__c_mem[11]),32);
    bufp->fullIData(oldp+95,(vlSelfRef.tb_parallel_simple__DOT__c_mem[12]),32);
    bufp->fullIData(oldp+96,(vlSelfRef.tb_parallel_simple__DOT__c_mem[13]),32);
    bufp->fullIData(oldp+97,(vlSelfRef.tb_parallel_simple__DOT__c_mem[14]),32);
    bufp->fullIData(oldp+98,(vlSelfRef.tb_parallel_simple__DOT__c_mem[15]),32);
    bufp->fullIData(oldp+99,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[0]),32);
    bufp->fullIData(oldp+100,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[1]),32);
    bufp->fullIData(oldp+101,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[2]),32);
    bufp->fullIData(oldp+102,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[3]),32);
    bufp->fullIData(oldp+103,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[4]),32);
    bufp->fullIData(oldp+104,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[5]),32);
    bufp->fullIData(oldp+105,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[6]),32);
    bufp->fullIData(oldp+106,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[7]),32);
    bufp->fullIData(oldp+107,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[8]),32);
    bufp->fullIData(oldp+108,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[9]),32);
    bufp->fullIData(oldp+109,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[10]),32);
    bufp->fullIData(oldp+110,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[11]),32);
    bufp->fullIData(oldp+111,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[12]),32);
    bufp->fullIData(oldp+112,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[13]),32);
    bufp->fullIData(oldp+113,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[14]),32);
    bufp->fullIData(oldp+114,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_mem[15]),32);
    bufp->fullCData(oldp+115,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__state),2);
    bufp->fullCData(oldp+116,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__i),4);
    bufp->fullCData(oldp+117,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__j),4);
    bufp->fullCData(oldp+118,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__k),4);
    bufp->fullCData(oldp+119,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__matrix_size),4);
    bufp->fullSData(oldp+120,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__cycles),16);
    bufp->fullIData(oldp+121,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[0]),32);
    bufp->fullIData(oldp+122,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[1]),32);
    bufp->fullIData(oldp+123,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[2]),32);
    bufp->fullIData(oldp+124,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[3]),32);
    bufp->fullIData(oldp+125,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[4]),32);
    bufp->fullIData(oldp+126,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[5]),32);
    bufp->fullIData(oldp+127,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[6]),32);
    bufp->fullIData(oldp+128,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[7]),32);
    bufp->fullIData(oldp+129,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[8]),32);
    bufp->fullIData(oldp+130,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[9]),32);
    bufp->fullIData(oldp+131,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[10]),32);
    bufp->fullIData(oldp+132,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[11]),32);
    bufp->fullIData(oldp+133,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[12]),32);
    bufp->fullIData(oldp+134,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[13]),32);
    bufp->fullIData(oldp+135,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[14]),32);
    bufp->fullIData(oldp+136,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_result[15]),32);
    bufp->fullCData(oldp+137,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__c_idx),4);
    bufp->fullIData(oldp+138,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk3__DOT__idx),32);
    bufp->fullIData(oldp+139,(vlSelfRef.tb_parallel_simple__DOT__dut__DOT__unnamedblk4__DOT__idx),32);
    bufp->fullBit(oldp+140,(vlSelfRef.clk));
    bufp->fullBit(oldp+141,(vlSelfRef.rst));
    bufp->fullBit(oldp+142,(vlSelfRef.start));
    bufp->fullCData(oldp+143,(vlSelfRef.size),4);
    bufp->fullSData(oldp+144,(vlSelfRef.a_mem[0]),16);
    bufp->fullSData(oldp+145,(vlSelfRef.a_mem[1]),16);
    bufp->fullSData(oldp+146,(vlSelfRef.a_mem[2]),16);
    bufp->fullSData(oldp+147,(vlSelfRef.a_mem[3]),16);
    bufp->fullSData(oldp+148,(vlSelfRef.a_mem[4]),16);
    bufp->fullSData(oldp+149,(vlSelfRef.a_mem[5]),16);
    bufp->fullSData(oldp+150,(vlSelfRef.a_mem[6]),16);
    bufp->fullSData(oldp+151,(vlSelfRef.a_mem[7]),16);
    bufp->fullSData(oldp+152,(vlSelfRef.a_mem[8]),16);
    bufp->fullSData(oldp+153,(vlSelfRef.a_mem[9]),16);
    bufp->fullSData(oldp+154,(vlSelfRef.a_mem[10]),16);
    bufp->fullSData(oldp+155,(vlSelfRef.a_mem[11]),16);
    bufp->fullSData(oldp+156,(vlSelfRef.a_mem[12]),16);
    bufp->fullSData(oldp+157,(vlSelfRef.a_mem[13]),16);
    bufp->fullSData(oldp+158,(vlSelfRef.a_mem[14]),16);
    bufp->fullSData(oldp+159,(vlSelfRef.a_mem[15]),16);
    bufp->fullSData(oldp+160,(vlSelfRef.b_mem[0]),16);
    bufp->fullSData(oldp+161,(vlSelfRef.b_mem[1]),16);
    bufp->fullSData(oldp+162,(vlSelfRef.b_mem[2]),16);
    bufp->fullSData(oldp+163,(vlSelfRef.b_mem[3]),16);
    bufp->fullSData(oldp+164,(vlSelfRef.b_mem[4]),16);
    bufp->fullSData(oldp+165,(vlSelfRef.b_mem[5]),16);
    bufp->fullSData(oldp+166,(vlSelfRef.b_mem[6]),16);
    bufp->fullSData(oldp+167,(vlSelfRef.b_mem[7]),16);
    bufp->fullSData(oldp+168,(vlSelfRef.b_mem[8]),16);
    bufp->fullSData(oldp+169,(vlSelfRef.b_mem[9]),16);
    bufp->fullSData(oldp+170,(vlSelfRef.b_mem[10]),16);
    bufp->fullSData(oldp+171,(vlSelfRef.b_mem[11]),16);
    bufp->fullSData(oldp+172,(vlSelfRef.b_mem[12]),16);
    bufp->fullSData(oldp+173,(vlSelfRef.b_mem[13]),16);
    bufp->fullSData(oldp+174,(vlSelfRef.b_mem[14]),16);
    bufp->fullSData(oldp+175,(vlSelfRef.b_mem[15]),16);
    bufp->fullIData(oldp+176,(vlSelfRef.c_mem[0]),32);
    bufp->fullIData(oldp+177,(vlSelfRef.c_mem[1]),32);
    bufp->fullIData(oldp+178,(vlSelfRef.c_mem[2]),32);
    bufp->fullIData(oldp+179,(vlSelfRef.c_mem[3]),32);
    bufp->fullIData(oldp+180,(vlSelfRef.c_mem[4]),32);
    bufp->fullIData(oldp+181,(vlSelfRef.c_mem[5]),32);
    bufp->fullIData(oldp+182,(vlSelfRef.c_mem[6]),32);
    bufp->fullIData(oldp+183,(vlSelfRef.c_mem[7]),32);
    bufp->fullIData(oldp+184,(vlSelfRef.c_mem[8]),32);
    bufp->fullIData(oldp+185,(vlSelfRef.c_mem[9]),32);
    bufp->fullIData(oldp+186,(vlSelfRef.c_mem[10]),32);
    bufp->fullIData(oldp+187,(vlSelfRef.c_mem[11]),32);
    bufp->fullIData(oldp+188,(vlSelfRef.c_mem[12]),32);
    bufp->fullIData(oldp+189,(vlSelfRef.c_mem[13]),32);
    bufp->fullIData(oldp+190,(vlSelfRef.c_mem[14]),32);
    bufp->fullIData(oldp+191,(vlSelfRef.c_mem[15]),32);
    bufp->fullBit(oldp+192,(vlSelfRef.done));
    bufp->fullSData(oldp+193,(vlSelfRef.cycle_count),16);
}
