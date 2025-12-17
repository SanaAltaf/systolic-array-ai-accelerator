// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_array_4x4__Syms.h"


VL_ATTR_COLD void Vtb_array_4x4___024root__trace_init_sub__TOP__0(Vtb_array_4x4___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root__trace_init_sub__TOP__0\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->pushPrefix("$rootio", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+245,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("a_in", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+246+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("b_in", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+250+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("c_out", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+254,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+255,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+256,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+257,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+258,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+259,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+260,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+261,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+262,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+263,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+264,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+265,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+266,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+267,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+268,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+269,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("tb_array_4x4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+272,0,"SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+245,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("a_in", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+1+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("b_in", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+5+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("c_out", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+146,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+147,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+148,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+149,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+150,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+151,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+152,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+153,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+154,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+155,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+156,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+157,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+158,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+159,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+160,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+161,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+272,0,"SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+245,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("a_in", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+9+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("b_in", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+13+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("c_out", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+162,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+163,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+164,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+165,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+166,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+167,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+168,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+169,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+170,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+171,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+172,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+173,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+174,0,"[0]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+175,0,"[1]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+176,0,"[2]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+177,0,"[3]",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("a_wire", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+17,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+18,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+19,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+20,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+21,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+22,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+23,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+24,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+25,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+26,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+27,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+28,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+29,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+30,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+31,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+32,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+33,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+34,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+35,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+36,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("b_wire", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+37,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+38,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+39,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+40,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+41,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+42,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+43,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+44,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+45,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+46,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+47,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+48,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+49,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+50,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+51,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+52,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->pushPrefix("[4]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+53,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+54,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+55,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+56,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("valid_wire", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+57,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+59,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+60,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+61,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+62,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+63,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+64,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+65,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+66,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+67,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+68,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+69,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+70,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+71,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+72,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+73,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+74,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+75,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+76,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[4]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+77,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+80,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+81,0,"[4]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("row[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("col[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+83,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+84,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+178,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+179,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+180,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+181,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+85,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("col[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+86,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+87,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+88,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+182,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+183,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+184,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+185,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+89,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("col[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+90,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+91,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+92,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+186,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+187,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+188,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+189,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("col[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+94,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+95,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+96,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+190,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+191,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+192,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+193,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+97,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("row[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("col[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+98,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+99,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+100,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+194,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+195,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+196,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+197,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+101,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("col[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+102,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+103,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+104,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+198,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+199,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+200,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+201,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+105,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("col[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+106,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+107,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+108,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+202,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+203,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+204,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+205,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+109,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("col[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+110,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+111,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+112,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+206,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+207,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+208,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+209,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+113,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("row[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("col[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+114,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+115,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+116,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+210,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+211,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+212,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+213,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+117,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("col[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+118,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+119,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+120,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+214,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+215,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+216,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+217,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+121,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("col[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+122,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+123,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+124,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+218,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+219,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+220,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+221,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+125,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("col[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+126,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+127,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+128,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+222,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+223,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+224,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+225,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+129,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("row[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("col[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+130,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+131,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+132,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+226,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+227,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+228,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+229,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+133,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("col[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+134,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+135,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+136,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+230,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+231,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+232,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+233,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+137,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("col[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+139,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+140,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+234,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+235,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+236,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+237,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+141,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("col[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("pe_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+270,0,"DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+271,0,"AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+242,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+243,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+142,0,"valid_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+244,0,"clear_acc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+143,0,"a_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+144,0,"b_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+238,0,"a_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+239,0,"b_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 15,0);
    tracep->declBus(c+240,0,"acc_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+241,0,"valid_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+145,0,"prod",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_array_4x4___024root__trace_init_top(Vtb_array_4x4___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root__trace_init_top\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_array_4x4___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_array_4x4___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_array_4x4___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_array_4x4___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_array_4x4___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_array_4x4___024root__trace_register(Vtb_array_4x4___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root__trace_register\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_array_4x4___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtb_array_4x4___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtb_array_4x4___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtb_array_4x4___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_array_4x4___024root__trace_const_0_sub_0(Vtb_array_4x4___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_array_4x4___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root__trace_const_0\n"); );
    // Body
    Vtb_array_4x4___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_array_4x4___024root*>(voidSelf);
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_array_4x4___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_array_4x4___024root__trace_const_0_sub_0(Vtb_array_4x4___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root__trace_const_0_sub_0\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+270,(0x00000010U),32);
    bufp->fullIData(oldp+271,(0x00000020U),32);
    bufp->fullIData(oldp+272,(4U),32);
}

VL_ATTR_COLD void Vtb_array_4x4___024root__trace_full_0_sub_0(Vtb_array_4x4___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_array_4x4___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root__trace_full_0\n"); );
    // Body
    Vtb_array_4x4___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_array_4x4___024root*>(voidSelf);
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_array_4x4___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_array_4x4___024root__trace_full_0_sub_0(Vtb_array_4x4___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_array_4x4___024root__trace_full_0_sub_0\n"); );
    Vtb_array_4x4__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullSData(oldp+1,(vlSelfRef.tb_array_4x4__DOT__a_in[0]),16);
    bufp->fullSData(oldp+2,(vlSelfRef.tb_array_4x4__DOT__a_in[1]),16);
    bufp->fullSData(oldp+3,(vlSelfRef.tb_array_4x4__DOT__a_in[2]),16);
    bufp->fullSData(oldp+4,(vlSelfRef.tb_array_4x4__DOT__a_in[3]),16);
    bufp->fullSData(oldp+5,(vlSelfRef.tb_array_4x4__DOT__b_in[0]),16);
    bufp->fullSData(oldp+6,(vlSelfRef.tb_array_4x4__DOT__b_in[1]),16);
    bufp->fullSData(oldp+7,(vlSelfRef.tb_array_4x4__DOT__b_in[2]),16);
    bufp->fullSData(oldp+8,(vlSelfRef.tb_array_4x4__DOT__b_in[3]),16);
    bufp->fullSData(oldp+9,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_in[0]),16);
    bufp->fullSData(oldp+10,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_in[1]),16);
    bufp->fullSData(oldp+11,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_in[2]),16);
    bufp->fullSData(oldp+12,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_in[3]),16);
    bufp->fullSData(oldp+13,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_in[0]),16);
    bufp->fullSData(oldp+14,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_in[1]),16);
    bufp->fullSData(oldp+15,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_in[2]),16);
    bufp->fullSData(oldp+16,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_in[3]),16);
    bufp->fullSData(oldp+17,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [0U][0U]),16);
    bufp->fullSData(oldp+18,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [0U][1U]),16);
    bufp->fullSData(oldp+19,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [0U][2U]),16);
    bufp->fullSData(oldp+20,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [0U][3U]),16);
    bufp->fullSData(oldp+21,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [0U][4U]),16);
    bufp->fullSData(oldp+22,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [1U][0U]),16);
    bufp->fullSData(oldp+23,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [1U][1U]),16);
    bufp->fullSData(oldp+24,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [1U][2U]),16);
    bufp->fullSData(oldp+25,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [1U][3U]),16);
    bufp->fullSData(oldp+26,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [1U][4U]),16);
    bufp->fullSData(oldp+27,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [2U][0U]),16);
    bufp->fullSData(oldp+28,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [2U][1U]),16);
    bufp->fullSData(oldp+29,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [2U][2U]),16);
    bufp->fullSData(oldp+30,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [2U][3U]),16);
    bufp->fullSData(oldp+31,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [2U][4U]),16);
    bufp->fullSData(oldp+32,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [3U][0U]),16);
    bufp->fullSData(oldp+33,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [3U][1U]),16);
    bufp->fullSData(oldp+34,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [3U][2U]),16);
    bufp->fullSData(oldp+35,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [3U][3U]),16);
    bufp->fullSData(oldp+36,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [3U][4U]),16);
    bufp->fullSData(oldp+37,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [0U][0U]),16);
    bufp->fullSData(oldp+38,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [0U][1U]),16);
    bufp->fullSData(oldp+39,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [0U][2U]),16);
    bufp->fullSData(oldp+40,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [0U][3U]),16);
    bufp->fullSData(oldp+41,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [1U][0U]),16);
    bufp->fullSData(oldp+42,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [1U][1U]),16);
    bufp->fullSData(oldp+43,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [1U][2U]),16);
    bufp->fullSData(oldp+44,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [1U][3U]),16);
    bufp->fullSData(oldp+45,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [2U][0U]),16);
    bufp->fullSData(oldp+46,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [2U][1U]),16);
    bufp->fullSData(oldp+47,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [2U][2U]),16);
    bufp->fullSData(oldp+48,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [2U][3U]),16);
    bufp->fullSData(oldp+49,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [3U][0U]),16);
    bufp->fullSData(oldp+50,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [3U][1U]),16);
    bufp->fullSData(oldp+51,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [3U][2U]),16);
    bufp->fullSData(oldp+52,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [3U][3U]),16);
    bufp->fullSData(oldp+53,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [4U][0U]),16);
    bufp->fullSData(oldp+54,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [4U][1U]),16);
    bufp->fullSData(oldp+55,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [4U][2U]),16);
    bufp->fullSData(oldp+56,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [4U][3U]),16);
    bufp->fullBit(oldp+57,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [0U][0U]));
    bufp->fullBit(oldp+58,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [0U][1U]));
    bufp->fullBit(oldp+59,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [0U][2U]));
    bufp->fullBit(oldp+60,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [0U][3U]));
    bufp->fullBit(oldp+61,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [0U][4U]));
    bufp->fullBit(oldp+62,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [1U][0U]));
    bufp->fullBit(oldp+63,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [1U][1U]));
    bufp->fullBit(oldp+64,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [1U][2U]));
    bufp->fullBit(oldp+65,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [1U][3U]));
    bufp->fullBit(oldp+66,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [1U][4U]));
    bufp->fullBit(oldp+67,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [2U][0U]));
    bufp->fullBit(oldp+68,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [2U][1U]));
    bufp->fullBit(oldp+69,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [2U][2U]));
    bufp->fullBit(oldp+70,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [2U][3U]));
    bufp->fullBit(oldp+71,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [2U][4U]));
    bufp->fullBit(oldp+72,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [3U][0U]));
    bufp->fullBit(oldp+73,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [3U][1U]));
    bufp->fullBit(oldp+74,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [3U][2U]));
    bufp->fullBit(oldp+75,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [3U][3U]));
    bufp->fullBit(oldp+76,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [3U][4U]));
    bufp->fullBit(oldp+77,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [4U][0U]));
    bufp->fullBit(oldp+78,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [4U][1U]));
    bufp->fullBit(oldp+79,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [4U][2U]));
    bufp->fullBit(oldp+80,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [4U][3U]));
    bufp->fullBit(oldp+81,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [4U][4U]));
    bufp->fullBit(oldp+82,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [0U][0U]));
    bufp->fullSData(oldp+83,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [0U][0U]),16);
    bufp->fullSData(oldp+84,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [0U][0U]),16);
    bufp->fullIData(oldp+85,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                           vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                           [0U]
                                                           [0U]), 
                                         VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                       [0U]
                                                       [0U]))),32);
    bufp->fullBit(oldp+86,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [0U][1U]));
    bufp->fullSData(oldp+87,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [0U][1U]),16);
    bufp->fullSData(oldp+88,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [0U][1U]),16);
    bufp->fullIData(oldp+89,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                           vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                           [0U]
                                                           [1U]), 
                                         VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                       [0U]
                                                       [1U]))),32);
    bufp->fullBit(oldp+90,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [0U][2U]));
    bufp->fullSData(oldp+91,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [0U][2U]),16);
    bufp->fullSData(oldp+92,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [0U][2U]),16);
    bufp->fullIData(oldp+93,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                           vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                           [0U]
                                                           [2U]), 
                                         VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                       [0U]
                                                       [2U]))),32);
    bufp->fullBit(oldp+94,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [0U][3U]));
    bufp->fullSData(oldp+95,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [0U][3U]),16);
    bufp->fullSData(oldp+96,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                             [0U][3U]),16);
    bufp->fullIData(oldp+97,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                           vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                           [0U]
                                                           [3U]), 
                                         VL_EXTENDS_II(32,16, 
                                                       vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                       [0U]
                                                       [3U]))),32);
    bufp->fullBit(oldp+98,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                           [1U][0U]));
    bufp->fullSData(oldp+99,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                             [1U][0U]),16);
    bufp->fullSData(oldp+100,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                              [1U][0U]),16);
    bufp->fullIData(oldp+101,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                            vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                            [1U]
                                                            [0U]), 
                                          VL_EXTENDS_II(32,16, 
                                                        vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                        [1U]
                                                        [0U]))),32);
    bufp->fullBit(oldp+102,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                            [1U][1U]));
    bufp->fullSData(oldp+103,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                              [1U][1U]),16);
    bufp->fullSData(oldp+104,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                              [1U][1U]),16);
    bufp->fullIData(oldp+105,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                            vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                            [1U]
                                                            [1U]), 
                                          VL_EXTENDS_II(32,16, 
                                                        vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                        [1U]
                                                        [1U]))),32);
    bufp->fullBit(oldp+106,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                            [1U][2U]));
    bufp->fullSData(oldp+107,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                              [1U][2U]),16);
    bufp->fullSData(oldp+108,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                              [1U][2U]),16);
    bufp->fullIData(oldp+109,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                            vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                            [1U]
                                                            [2U]), 
                                          VL_EXTENDS_II(32,16, 
                                                        vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                        [1U]
                                                        [2U]))),32);
    bufp->fullBit(oldp+110,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                            [1U][3U]));
    bufp->fullSData(oldp+111,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                              [1U][3U]),16);
    bufp->fullSData(oldp+112,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                              [1U][3U]),16);
    bufp->fullIData(oldp+113,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                            vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                            [1U]
                                                            [3U]), 
                                          VL_EXTENDS_II(32,16, 
                                                        vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                        [1U]
                                                        [3U]))),32);
    bufp->fullBit(oldp+114,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                            [2U][0U]));
    bufp->fullSData(oldp+115,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                              [2U][0U]),16);
    bufp->fullSData(oldp+116,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                              [2U][0U]),16);
    bufp->fullIData(oldp+117,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                            vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                            [2U]
                                                            [0U]), 
                                          VL_EXTENDS_II(32,16, 
                                                        vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                        [2U]
                                                        [0U]))),32);
    bufp->fullBit(oldp+118,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                            [2U][1U]));
    bufp->fullSData(oldp+119,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                              [2U][1U]),16);
    bufp->fullSData(oldp+120,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                              [2U][1U]),16);
    bufp->fullIData(oldp+121,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                            vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                            [2U]
                                                            [1U]), 
                                          VL_EXTENDS_II(32,16, 
                                                        vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                        [2U]
                                                        [1U]))),32);
    bufp->fullBit(oldp+122,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                            [2U][2U]));
    bufp->fullSData(oldp+123,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                              [2U][2U]),16);
    bufp->fullSData(oldp+124,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                              [2U][2U]),16);
    bufp->fullIData(oldp+125,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                            vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                            [2U]
                                                            [2U]), 
                                          VL_EXTENDS_II(32,16, 
                                                        vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                        [2U]
                                                        [2U]))),32);
    bufp->fullBit(oldp+126,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                            [2U][3U]));
    bufp->fullSData(oldp+127,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                              [2U][3U]),16);
    bufp->fullSData(oldp+128,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                              [2U][3U]),16);
    bufp->fullIData(oldp+129,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                            vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                            [2U]
                                                            [3U]), 
                                          VL_EXTENDS_II(32,16, 
                                                        vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                        [2U]
                                                        [3U]))),32);
    bufp->fullBit(oldp+130,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                            [3U][0U]));
    bufp->fullSData(oldp+131,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                              [3U][0U]),16);
    bufp->fullSData(oldp+132,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                              [3U][0U]),16);
    bufp->fullIData(oldp+133,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                            vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                            [3U]
                                                            [0U]), 
                                          VL_EXTENDS_II(32,16, 
                                                        vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                        [3U]
                                                        [0U]))),32);
    bufp->fullBit(oldp+134,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                            [3U][1U]));
    bufp->fullSData(oldp+135,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                              [3U][1U]),16);
    bufp->fullSData(oldp+136,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                              [3U][1U]),16);
    bufp->fullIData(oldp+137,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                            vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                            [3U]
                                                            [1U]), 
                                          VL_EXTENDS_II(32,16, 
                                                        vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                        [3U]
                                                        [1U]))),32);
    bufp->fullBit(oldp+138,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                            [3U][2U]));
    bufp->fullSData(oldp+139,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                              [3U][2U]),16);
    bufp->fullSData(oldp+140,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                              [3U][2U]),16);
    bufp->fullIData(oldp+141,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                            vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                            [3U]
                                                            [2U]), 
                                          VL_EXTENDS_II(32,16, 
                                                        vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                        [3U]
                                                        [2U]))),32);
    bufp->fullBit(oldp+142,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__valid_wire
                            [3U][3U]));
    bufp->fullSData(oldp+143,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                              [3U][3U]),16);
    bufp->fullSData(oldp+144,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                              [3U][3U]),16);
    bufp->fullIData(oldp+145,(VL_MULS_III(32, VL_EXTENDS_II(32,16, 
                                                            vlSelfRef.tb_array_4x4__DOT__dut__DOT__a_wire
                                                            [3U]
                                                            [3U]), 
                                          VL_EXTENDS_II(32,16, 
                                                        vlSelfRef.tb_array_4x4__DOT__dut__DOT__b_wire
                                                        [3U]
                                                        [3U]))),32);
    bufp->fullIData(oldp+146,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [0U][0U]),32);
    bufp->fullIData(oldp+147,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [0U][1U]),32);
    bufp->fullIData(oldp+148,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [0U][2U]),32);
    bufp->fullIData(oldp+149,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [0U][3U]),32);
    bufp->fullIData(oldp+150,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [1U][0U]),32);
    bufp->fullIData(oldp+151,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [1U][1U]),32);
    bufp->fullIData(oldp+152,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [1U][2U]),32);
    bufp->fullIData(oldp+153,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [1U][3U]),32);
    bufp->fullIData(oldp+154,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [2U][0U]),32);
    bufp->fullIData(oldp+155,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [2U][1U]),32);
    bufp->fullIData(oldp+156,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [2U][2U]),32);
    bufp->fullIData(oldp+157,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [2U][3U]),32);
    bufp->fullIData(oldp+158,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [3U][0U]),32);
    bufp->fullIData(oldp+159,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [3U][1U]),32);
    bufp->fullIData(oldp+160,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [3U][2U]),32);
    bufp->fullIData(oldp+161,(vlSelfRef.tb_array_4x4__DOT__c_out
                              [3U][3U]),32);
    bufp->fullIData(oldp+162,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [0U][0U]),32);
    bufp->fullIData(oldp+163,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [0U][1U]),32);
    bufp->fullIData(oldp+164,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [0U][2U]),32);
    bufp->fullIData(oldp+165,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [0U][3U]),32);
    bufp->fullIData(oldp+166,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [1U][0U]),32);
    bufp->fullIData(oldp+167,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [1U][1U]),32);
    bufp->fullIData(oldp+168,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [1U][2U]),32);
    bufp->fullIData(oldp+169,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [1U][3U]),32);
    bufp->fullIData(oldp+170,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [2U][0U]),32);
    bufp->fullIData(oldp+171,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [2U][1U]),32);
    bufp->fullIData(oldp+172,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [2U][2U]),32);
    bufp->fullIData(oldp+173,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [2U][3U]),32);
    bufp->fullIData(oldp+174,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [3U][0U]),32);
    bufp->fullIData(oldp+175,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [3U][1U]),32);
    bufp->fullIData(oldp+176,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [3U][2U]),32);
    bufp->fullIData(oldp+177,(vlSelfRef.tb_array_4x4__DOT__dut__DOT__c_out
                              [3U][3U]),32);
    bufp->fullSData(oldp+178,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+179,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+180,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+181,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+182,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+183,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+184,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+185,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+186,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+187,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+188,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+189,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+190,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+191,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+192,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+193,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__0__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+194,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+195,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+196,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+197,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+198,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+199,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+200,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+201,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+202,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+203,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+204,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+205,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+206,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+207,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+208,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+209,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__1__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+210,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+211,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+212,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+213,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+214,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+215,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+216,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+217,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+218,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+219,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+220,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+221,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+222,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+223,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+224,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+225,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__2__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+226,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+227,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+228,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+229,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__0__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+230,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+231,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+232,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+233,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__1__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+234,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+235,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+236,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+237,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__2__KET____DOT__pe_inst__valid_out));
    bufp->fullSData(oldp+238,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__a_out),16);
    bufp->fullSData(oldp+239,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__b_out),16);
    bufp->fullIData(oldp+240,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__acc_out),32);
    bufp->fullBit(oldp+241,(vlSelfRef.tb_array_4x4__DOT__dut__DOT____Vcellout__row__BRA__3__KET____DOT__col__BRA__3__KET____DOT__pe_inst__valid_out));
    bufp->fullBit(oldp+242,(vlSelfRef.clk));
    bufp->fullBit(oldp+243,(vlSelfRef.rst));
    bufp->fullBit(oldp+244,(vlSelfRef.clear_acc));
    bufp->fullBit(oldp+245,(vlSelfRef.valid_in));
    bufp->fullSData(oldp+246,(vlSelfRef.a_in[0]),16);
    bufp->fullSData(oldp+247,(vlSelfRef.a_in[1]),16);
    bufp->fullSData(oldp+248,(vlSelfRef.a_in[2]),16);
    bufp->fullSData(oldp+249,(vlSelfRef.a_in[3]),16);
    bufp->fullSData(oldp+250,(vlSelfRef.b_in[0]),16);
    bufp->fullSData(oldp+251,(vlSelfRef.b_in[1]),16);
    bufp->fullSData(oldp+252,(vlSelfRef.b_in[2]),16);
    bufp->fullSData(oldp+253,(vlSelfRef.b_in[3]),16);
    bufp->fullIData(oldp+254,(vlSelfRef.c_out[0U][0U]),32);
    bufp->fullIData(oldp+255,(vlSelfRef.c_out[0U][1U]),32);
    bufp->fullIData(oldp+256,(vlSelfRef.c_out[0U][2U]),32);
    bufp->fullIData(oldp+257,(vlSelfRef.c_out[0U][3U]),32);
    bufp->fullIData(oldp+258,(vlSelfRef.c_out[1U][0U]),32);
    bufp->fullIData(oldp+259,(vlSelfRef.c_out[1U][1U]),32);
    bufp->fullIData(oldp+260,(vlSelfRef.c_out[1U][2U]),32);
    bufp->fullIData(oldp+261,(vlSelfRef.c_out[1U][3U]),32);
    bufp->fullIData(oldp+262,(vlSelfRef.c_out[2U][0U]),32);
    bufp->fullIData(oldp+263,(vlSelfRef.c_out[2U][1U]),32);
    bufp->fullIData(oldp+264,(vlSelfRef.c_out[2U][2U]),32);
    bufp->fullIData(oldp+265,(vlSelfRef.c_out[2U][3U]),32);
    bufp->fullIData(oldp+266,(vlSelfRef.c_out[3U][0U]),32);
    bufp->fullIData(oldp+267,(vlSelfRef.c_out[3U][1U]),32);
    bufp->fullIData(oldp+268,(vlSelfRef.c_out[3U][2U]),32);
    bufp->fullIData(oldp+269,(vlSelfRef.c_out[3U][3U]),32);
}
