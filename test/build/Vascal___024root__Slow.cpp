// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vascal.h for the primary calling header

#include "Vascal__pch.h"

void Vascal___024root___ctor_var_reset(Vascal___024root* vlSelf);

Vascal___024root::Vascal___024root(Vascal__Syms* symsp, const char* namep)
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vascal___024root___ctor_var_reset(this);
}

void Vascal___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vascal___024root::~Vascal___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
