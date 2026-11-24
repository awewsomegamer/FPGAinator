// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vblink_tb.h for the primary calling header

#include "Vblink_tb__pch.h"

void Vblink_tb___024root___ctor_var_reset(Vblink_tb___024root* vlSelf);

void Vblink_tb___024root__ctor(Vblink_tb___024root* vlSelf, Vblink_tb__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    // Reset structure values
    Vblink_tb___024root___ctor_var_reset(vlSelf);
}

Vblink_tb___024root::Vblink_tb___024root(Vblink_tb__Syms* symsp, const char* namep) {
    Vblink_tb___024root__ctor(this, symsp, namep);
}

void Vblink_tb___024root__dtor(Vblink_tb___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vblink_tb___024root::~Vblink_tb___024root() {
    Vblink_tb___024root__dtor(this);
}
