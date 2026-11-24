// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vblink_tb.h for the primary calling header

#ifndef VERILATED_VBLINK_TB___024ROOT_H_
#define VERILATED_VBLINK_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vblink_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vblink_tb___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ blink_tb__DOT__CLK;
    ::CData/*0:0*/ blink_tb__DOT__RST_N;
    ::CData/*2:0*/ blink_tb__DOT__dut__DOT__rledout;
    ::CData/*1:0*/ blink_tb__DOT__dut__DOT__shift_cnt;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__blink_tb__DOT__CLK__0;
    ::IData/*24:0*/ blink_tb__DOT__dut__DOT__count;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlDelayScheduler __VdlySched;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vblink_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vblink_tb___024root(Vblink_tb__Syms* symsp, const char* namep);
    ~Vblink_tb___024root();
    VL_UNCOPYABLE(Vblink_tb___024root);
    VL_UNMOVABLE(Vblink_tb___024root);

    // INTERNAL METHODS
};


#endif  // guard
