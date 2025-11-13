// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial__TOP\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BHSR = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 1U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 2U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 3U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 4U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[4U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[4U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[4U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[4U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 5U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[5U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[5U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[5U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[5U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 6U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[6U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[6U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[6U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[6U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 7U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[7U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[7U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[7U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[7U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 8U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[8U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[8U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[8U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[8U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 9U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[9U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[9U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[9U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[9U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0xaU;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0xaU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0xaU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0xaU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0xaU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0xbU;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0xbU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0xbU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0xbU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0xbU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0xcU;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0xcU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0xcU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0xcU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0xcU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0xdU;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0xdU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0xdU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0xdU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0xdU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0xeU;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0xeU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0xeU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0xeU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0xeU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0xfU;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0xfU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0xfU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0xfU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0xfU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x10U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x10U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x10U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x10U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x10U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x11U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x11U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x11U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x11U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x11U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x12U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x12U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x12U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x12U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x12U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x13U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x13U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x13U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x13U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x13U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x14U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x14U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x14U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x14U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x14U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x15U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x15U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x15U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x15U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x15U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x16U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x16U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x16U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x16U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x16U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x17U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x17U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x17U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x17U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x17U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x18U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x18U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x18U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x18U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x18U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x19U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x19U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x19U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x19U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x19U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x1aU;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x1aU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x1aU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x1aU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x1aU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x1bU;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x1bU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x1bU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x1bU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x1bU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x1cU;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x1cU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x1cU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x1cU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x1cU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x1dU;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x1dU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x1dU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x1dU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x1dU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x1eU;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x1eU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x1eU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x1eU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x1eU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x1fU;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0x1fU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0x1fU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0x1fU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0x1fU] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i = 0x20U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][0U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][0U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][0U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][0U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[0U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[0U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[0U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[0U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 1U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][1U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][1U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][1U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][1U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[0U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[0U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[0U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[0U][1U] = 1U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 2U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][2U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][2U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][2U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][2U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[0U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[0U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[0U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[0U][2U] = 2U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 3U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][3U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][3U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][3U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[0U][3U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[0U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[0U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[0U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[0U][3U] = 3U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 4U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i = 1U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][0U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][0U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][0U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][0U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[1U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[1U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[1U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[1U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 1U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][1U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][1U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][1U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][1U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[1U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[1U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[1U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[1U][1U] = 1U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 2U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][2U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][2U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][2U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][2U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[1U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[1U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[1U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[1U][2U] = 2U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 3U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][3U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][3U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][3U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[1U][3U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[1U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[1U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[1U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[1U][3U] = 3U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 4U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i = 2U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][0U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][0U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][0U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][0U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[2U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[2U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[2U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[2U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 1U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][1U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][1U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][1U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][1U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[2U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[2U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[2U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[2U][1U] = 1U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 2U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][2U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][2U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][2U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][2U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[2U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[2U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[2U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[2U][2U] = 2U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 3U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][3U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][3U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][3U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[2U][3U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[2U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[2U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[2U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[2U][3U] = 3U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 4U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i = 3U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][0U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][0U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][0U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][0U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[3U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[3U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[3U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[3U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 1U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][1U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][1U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][1U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][1U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[3U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[3U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[3U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[3U][1U] = 1U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 2U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][2U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][2U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][2U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][2U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[3U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[3U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[3U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[3U][2U] = 2U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 3U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][3U][0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][3U][1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][3U][2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank[3U][3U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank[3U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid[3U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty[3U][3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank[3U][3U] = 3U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j = 4U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i = 4U;
    vlSelfRef.top__DOT__cpu__DOT__dout = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_flag = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_valid = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_dirty = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_addr = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_is_input_valid = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_write = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_read = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__hit = 0U;
    vlSelfRef.top__DOT__cpu__DOT__is_hit = 1U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_ways = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_LRU_rank = 0U;
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_settle(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_settle\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("top.v", 4, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtop___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtop___024root___stl_sequent__TOP__0(vlSelf);
    }
}

extern const VlUnpacked<CData/*0:0*/, 128> Vtop__ConstPool__TABLE_h3c40c180_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vtop__ConstPool__TABLE_h0ed44f5c_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vtop__ConstPool__TABLE_h6d51447d_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vtop__ConstPool__TABLE_h675ff796_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vtop__ConstPool__TABLE_h380a7dc1_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vtop__ConstPool__TABLE_h621af196_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vtop__ConstPool__TABLE_hff6fb0c7_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vtop__ConstPool__TABLE_h37edc241_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vtop__ConstPool__TABLE_ha12b071a_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vtop__ConstPool__TABLE_h5f97734a_0;
extern const VlUnpacked<CData/*3:0*/, 16384> Vtop__ConstPool__TABLE_ha486264f_0;

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    SData/*13:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    // Body
    vlSelfRef.top__DOT__cpu__DOT__pc__DOT__current_pc 
        = vlSelfRef.top__DOT__cpu__DOT__current_pc;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__current_pc 
        = vlSelfRef.top__DOT__cpu__DOT__current_pc;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__ID_EX_pc 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_pc;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__ID_EX_is_branch 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_branch;
    vlSelfRef.top__DOT__cpu__DOT__imem__DOT__addr = vlSelfRef.top__DOT__cpu__DOT__current_pc;
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rd 
        = vlSelfRef.top__DOT__cpu__DOT__MEM_WB_rd;
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__write_enable 
        = vlSelfRef.top__DOT__cpu__DOT__MEM_WB_reg_write;
    vlSelfRef.top__DOT__cpu__DOT__haltdetect__DOT__ID_EX_rd 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd;
    vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__part_of_inst 
        = vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst;
    vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__inst 
        = vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst;
    vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__EX_MEM_alu_out 
        = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_alu_out;
    vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__ID_EX_pc 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_pc;
    vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__ID_EX_is_jal 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jal;
    vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__is_store 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_mem_write;
    vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__EX_MEM_alu_out 
        = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_alu_out;
    vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__ID_EX_is_jal 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jal;
    vlSelfRef.top__DOT__cpu__DOT__alu__DOT__alu_op 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op;
    vlSelfRef.top__DOT__cpu__DOT__alumux__DOT__ALUSrc 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_src;
    vlSelfRef.top__DOT__cpu__DOT__alumux__DOT__rs2_dout 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_rs2_data;
    vlSelfRef.top__DOT__cpu__DOT__alumux__DOT__imm_gen_out 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_imm;
    vlSelfRef.top__DOT__cpu__DOT__alumux__DOT__rs1 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_rs1_data;
    vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__ID_EX_is_branch 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_branch;
    vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__ID_EX_is_jal 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jal;
    vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__ID_EX_is_jalr 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jalr;
    vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__ID_EX_predict_pc 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_predict_pc;
    vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__ID_EX_pc 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_pc;
    vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__ID_EX_imm 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_imm;
    vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__ID_EX_rs1_data 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_rs1_data;
    vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__ID_EX_is_jal 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jal;
    vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__ID_EX_is_jalr 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jalr;
    vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__ID_EX_is_branch 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_branch;
    vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__ID_EX_rs1 
        = (0x1fU & (vlSelfRef.top__DOT__cpu__DOT__ID_EX_inst 
                    >> 0xfU));
    vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__ID_EX_rs2 
        = (0x1fU & (vlSelfRef.top__DOT__cpu__DOT__ID_EX_inst 
                    >> 0x14U));
    vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__EX_MEM_rd 
        = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_rd;
    vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__EX_MEM_reg_write 
        = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_reg_write;
    vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__MEM_WB_rd 
        = vlSelfRef.top__DOT__cpu__DOT__MEM_WB_rd;
    vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__MEM_WB_reg_write 
        = vlSelfRef.top__DOT__cpu__DOT__MEM_WB_reg_write;
    vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__opcode 
        = (0x7fU & (vlSelfRef.top__DOT__cpu__DOT__ID_EX_inst 
                    >> 0U));
    vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__ID_EX_MemRead 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_mem_read;
    vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__ID_EX_RegisterRd 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd;
    vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__ID_EX_reg_write 
        = vlSelfRef.top__DOT__cpu__DOT__ID_EX_reg_write;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_input_valid 
        = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_is_input_valid;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__addr 
        = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_alu_out;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__mem_rw 
        = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_mem_rw;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__din = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_dmem_data;
    vlSelfRef.top__DOT__cpu__DOT__d_mux__DOT__dout 
        = vlSelfRef.top__DOT__cpu__DOT__MEM_WB_mem_to_reg_src_1;
    vlSelfRef.top__DOT__cpu__DOT__d_mux__DOT__addr 
        = vlSelfRef.top__DOT__cpu__DOT__MEM_WB_mem_to_reg_src_2;
    vlSelfRef.top__DOT__cpu__DOT__d_mux__DOT__mem_to_reg 
        = vlSelfRef.top__DOT__cpu__DOT__MEM_WB_mem_to_reg;
    vlSelfRef.top__DOT__cpu__DOT__rd = (0x1fU & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                 >> 7U));
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__EX_tag = 
        (vlSelfRef.top__DOT__cpu__DOT__ID_EX_pc >> 7U);
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__request_arrived 
        = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_is_input_valid;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__EX_index 
        = (0x1fU & (vlSelfRef.top__DOT__cpu__DOT__ID_EX_pc 
                    >> 2U));
    vlSelfRef.is_halted = vlSelfRef.top__DOT__cpu__DOT__MEM_WB_is_halted;
    vlSelfRef.top__DOT__cpu__DOT__imem__DOT__imem_addr 
        = VL_SHIFTR_III(32,32,32, vlSelfRef.top__DOT__cpu__DOT__current_pc, 2U);
    vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__func3 
        = (7U & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                 >> 0xcU));
    vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__func7 
        = (1U & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                 >> 0x1eU));
    vlSelfRef.top__DOT__reset = vlSelfRef.reset;
    vlSelfRef.top__DOT__clk = vlSelfRef.clk;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag = (vlSelfRef.top__DOT__cpu__DOT__current_pc 
                                                  >> 7U);
    vlSelfRef.top__DOT__cpu__DOT__rs2 = (0x1fU & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                  >> 0x14U));
    vlSelfRef.top__DOT__cpu__DOT__rs1 = (0x1fU & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                  >> 0xfU));
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag = 
        (vlSelfRef.top__DOT__cpu__DOT__EX_MEM_alu_out 
         >> 6U);
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__block_off 
        = (3U & (vlSelfRef.top__DOT__cpu__DOT__EX_MEM_alu_out 
                 >> 2U));
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index 
        = (3U & (vlSelfRef.top__DOT__cpu__DOT__EX_MEM_alu_out 
                 >> 4U));
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__index = 
        (0x1fU & (vlSelfRef.top__DOT__cpu__DOT__current_pc 
                  >> 2U));
    vlSelfRef.top__DOT__cpu__DOT__alu_in_1 = vlSelfRef.top__DOT__cpu__DOT__ID_EX_rs1_data;
    vlSelfRef.top__DOT__cpu__DOT__forwardA = 0U;
    if ((((IData)(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_reg_write) 
          & (0U != (IData)(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_rd))) 
         & ((IData)(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_rd) 
            == (0x1fU & (vlSelfRef.top__DOT__cpu__DOT__ID_EX_inst 
                         >> 0xfU))))) {
        vlSelfRef.top__DOT__cpu__DOT__forwardA = 2U;
    } else if ((((IData)(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_reg_write) 
                 & (0U != (IData)(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_rd))) 
                & ((IData)(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_rd) 
                   == (0x1fU & (vlSelfRef.top__DOT__cpu__DOT__ID_EX_inst 
                                >> 0xfU))))) {
        vlSelfRef.top__DOT__cpu__DOT__forwardA = 1U;
    }
    vlSelfRef.top__DOT__cpu__DOT__alu_in_2 = ((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_src)
                                               ? vlSelfRef.top__DOT__cpu__DOT__ID_EX_imm
                                               : vlSelfRef.top__DOT__cpu__DOT__ID_EX_rs2_data);
    vlSelfRef.top__DOT__cpu__DOT__forwardB = 0U;
    if (((((IData)(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_reg_write) 
           & (0U != (IData)(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_rd))) 
          & ((IData)(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_rd) 
             == (0x1fU & (vlSelfRef.top__DOT__cpu__DOT__ID_EX_inst 
                          >> 0x14U)))) & (0x13U != 
                                          (0x7fU & vlSelfRef.top__DOT__cpu__DOT__ID_EX_inst)))) {
        vlSelfRef.top__DOT__cpu__DOT__forwardB = 2U;
    } else if (((((IData)(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_reg_write) 
                  & (0U != (IData)(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_rd))) 
                 & ((IData)(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_rd) 
                    == (0x1fU & (vlSelfRef.top__DOT__cpu__DOT__ID_EX_inst 
                                 >> 0x14U)))) & (0x13U 
                                                 != 
                                                 (0x7fU 
                                                  & vlSelfRef.top__DOT__cpu__DOT__ID_EX_inst)))) {
        vlSelfRef.top__DOT__cpu__DOT__forwardB = 1U;
    }
    vlSelfRef.top__DOT__cpu__DOT__mem_dread = ((IData)(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_mem_to_reg)
                                                ? vlSelfRef.top__DOT__cpu__DOT__MEM_WB_mem_to_reg_src_1
                                                : vlSelfRef.top__DOT__cpu__DOT__MEM_WB_mem_to_reg_src_2);
    vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode 
        = (0x7fU & vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst);
    vlSelfRef.top__DOT__cpu__DOT__is_ready = (0U == vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__delay_counter);
    vlSelfRef.print_reg[0U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0U];
    vlSelfRef.print_reg[1U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [1U];
    vlSelfRef.print_reg[2U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [2U];
    vlSelfRef.print_reg[3U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [3U];
    vlSelfRef.print_reg[4U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [4U];
    vlSelfRef.print_reg[5U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [5U];
    vlSelfRef.print_reg[6U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [6U];
    vlSelfRef.print_reg[7U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [7U];
    vlSelfRef.print_reg[8U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [8U];
    vlSelfRef.print_reg[9U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [9U];
    vlSelfRef.print_reg[0xaU] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0xaU];
    vlSelfRef.print_reg[0xbU] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0xbU];
    vlSelfRef.print_reg[0xcU] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0xcU];
    vlSelfRef.print_reg[0xdU] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0xdU];
    vlSelfRef.print_reg[0xeU] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0xeU];
    vlSelfRef.print_reg[0xfU] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0xfU];
    vlSelfRef.print_reg[0x10U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x10U];
    vlSelfRef.print_reg[0x11U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x11U];
    vlSelfRef.print_reg[0x12U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x12U];
    vlSelfRef.print_reg[0x13U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x13U];
    vlSelfRef.print_reg[0x14U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x14U];
    vlSelfRef.print_reg[0x15U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x15U];
    vlSelfRef.print_reg[0x16U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x16U];
    vlSelfRef.print_reg[0x17U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x17U];
    vlSelfRef.print_reg[0x18U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x18U];
    vlSelfRef.print_reg[0x19U] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x19U];
    vlSelfRef.print_reg[0x1aU] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x1aU];
    vlSelfRef.print_reg[0x1bU] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x1bU];
    vlSelfRef.print_reg[0x1cU] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x1cU];
    vlSelfRef.print_reg[0x1dU] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x1dU];
    vlSelfRef.print_reg[0x1eU] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x1eU];
    vlSelfRef.print_reg[0x1fU] = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [0x1fU];
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__EX_entry 
        = ((IData)(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BHSR) 
           ^ (IData)(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__EX_index));
    vlSelfRef.top__DOT__is_halted = vlSelfRef.is_halted;
    vlSelfRef.top__DOT__cpu__DOT__inst = vlSelfRef.top__DOT__cpu__DOT__imem__DOT__mem
        [(0x3fffU & vlSelfRef.top__DOT__cpu__DOT__imem__DOT__imem_addr)];
    vlSelfRef.top__DOT__cpu__DOT__reset = vlSelfRef.top__DOT__reset;
    vlSelfRef.top__DOT__cpu__DOT__clk = vlSelfRef.top__DOT__clk;
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rs2 
        = vlSelfRef.top__DOT__cpu__DOT__rs2;
    vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__IF_ID_RegisterRs2 
        = vlSelfRef.top__DOT__cpu__DOT__rs2;
    vlSelfRef.top__DOT__cpu__DOT__rs2_dout = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [vlSelfRef.top__DOT__cpu__DOT__rs2];
    vlSelfRef.top__DOT__cpu__DOT__regmux__DOT__rs1 
        = vlSelfRef.top__DOT__cpu__DOT__rs1;
    vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__IF_ID_RegisterRs1 
        = vlSelfRef.top__DOT__cpu__DOT__rs1;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__entry = 
        ((IData)(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BHSR) 
         ^ (IData)(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__index));
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_hit 
        = ((vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table
            [vlSelfRef.top__DOT__cpu__DOT__BP__DOT__index] 
            == vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag) 
           & vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table
           [vlSelfRef.top__DOT__cpu__DOT__BP__DOT__index]);
    vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__rs1 
        = vlSelfRef.top__DOT__cpu__DOT__alu_in_1;
    vlSelfRef.top__DOT__cpu__DOT__alumux__DOT__alu_in_1 
        = vlSelfRef.top__DOT__cpu__DOT__alu_in_1;
    vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__forwardA 
        = vlSelfRef.top__DOT__cpu__DOT__forwardA;
    vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__forwardA 
        = vlSelfRef.top__DOT__cpu__DOT__forwardA;
    vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__rs2 
        = vlSelfRef.top__DOT__cpu__DOT__alu_in_2;
    vlSelfRef.top__DOT__cpu__DOT__alumux__DOT__alu_in_2 
        = vlSelfRef.top__DOT__cpu__DOT__alu_in_2;
    vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__forwardB 
        = vlSelfRef.top__DOT__cpu__DOT__forwardB;
    vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__forwardB 
        = vlSelfRef.top__DOT__cpu__DOT__forwardB;
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rd_din 
        = vlSelfRef.top__DOT__cpu__DOT__mem_dread;
    vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__MEM_WB_dout 
        = vlSelfRef.top__DOT__cpu__DOT__mem_dread;
    vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__MEM_WB_dout 
        = vlSelfRef.top__DOT__cpu__DOT__mem_dread;
    vlSelfRef.top__DOT__cpu__DOT__d_mux__DOT__mem_dread 
        = vlSelfRef.top__DOT__cpu__DOT__mem_dread;
    if (vlSelfRef.top__DOT__cpu__DOT__ID_EX_mem_write) {
        vlSelfRef.top__DOT__cpu__DOT__forwarding_src 
            = ((1U == (IData)(vlSelfRef.top__DOT__cpu__DOT__forwardB))
                ? vlSelfRef.top__DOT__cpu__DOT__mem_dread
                : ((2U == (IData)(vlSelfRef.top__DOT__cpu__DOT__forwardB))
                    ? vlSelfRef.top__DOT__cpu__DOT__EX_MEM_alu_out
                    : vlSelfRef.top__DOT__cpu__DOT__alu_in_2));
        vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2 
            = vlSelfRef.top__DOT__cpu__DOT__alu_in_2;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jal)))) {
            if ((0U != (IData)(vlSelfRef.top__DOT__cpu__DOT__forwardB))) {
                if ((1U != (IData)(vlSelfRef.top__DOT__cpu__DOT__forwardB))) {
                    if ((2U != (IData)(vlSelfRef.top__DOT__cpu__DOT__forwardB))) {
                        vlSelfRef.top__DOT__cpu__DOT__forwarding_src 
                            = vlSelfRef.top__DOT__cpu__DOT__alu_in_2;
                    }
                }
            }
        }
        vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2 
            = ((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jal)
                ? 4U : ((0U == (IData)(vlSelfRef.top__DOT__cpu__DOT__forwardB))
                         ? vlSelfRef.top__DOT__cpu__DOT__alu_in_2
                         : ((1U == (IData)(vlSelfRef.top__DOT__cpu__DOT__forwardB))
                             ? vlSelfRef.top__DOT__cpu__DOT__mem_dread
                             : ((2U == (IData)(vlSelfRef.top__DOT__cpu__DOT__forwardB))
                                 ? vlSelfRef.top__DOT__cpu__DOT__EX_MEM_alu_out
                                 : vlSelfRef.top__DOT__cpu__DOT__alu_in_2))));
    }
    vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1 = 
        ((0U == (IData)(vlSelfRef.top__DOT__cpu__DOT__forwardA))
          ? vlSelfRef.top__DOT__cpu__DOT__alu_in_1 : 
         ((1U == (IData)(vlSelfRef.top__DOT__cpu__DOT__forwardA))
           ? vlSelfRef.top__DOT__cpu__DOT__mem_dread
           : ((2U == (IData)(vlSelfRef.top__DOT__cpu__DOT__forwardA))
               ? vlSelfRef.top__DOT__cpu__DOT__EX_MEM_alu_out
               : vlSelfRef.top__DOT__cpu__DOT__alu_in_1)));
    vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__opcode 
        = vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode;
    vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__opcode 
        = vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode;
    vlSelfRef.top__DOT__cpu__DOT__imm_gen_out = ((0x40U 
                                                  & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                  ? 
                                                 ((0x20U 
                                                   & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                   ? 
                                                  ((0x10U 
                                                    & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                    ? 0U
                                                    : 
                                                   ((8U 
                                                     & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                     ? 
                                                    ((4U 
                                                      & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                        ? 
                                                       (((- (IData)(
                                                                    (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                                     >> 0x1fU))) 
                                                         << 0x14U) 
                                                        | (((0xff000U 
                                                             & vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst) 
                                                            | (0x800U 
                                                               & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                                  >> 9U))) 
                                                           | (0x7feU 
                                                              & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                                 >> 0x14U))))
                                                        : 0U)
                                                       : 0U)
                                                      : 0U)
                                                     : 
                                                    ((4U 
                                                      & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                        ? 
                                                       (((- (IData)(
                                                                    (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                                     >> 0x1fU))) 
                                                         << 0xbU) 
                                                        | (0x7ffU 
                                                           & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                              >> 0x14U)))
                                                        : 0U)
                                                       : 0U)
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                        ? 
                                                       (((- (IData)(
                                                                    (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                                     >> 0x1fU))) 
                                                         << 0xcU) 
                                                        | ((0x800U 
                                                            & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                               << 4U)) 
                                                           | ((0x7e0U 
                                                               & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                                  >> 0x14U)) 
                                                              | (0x1eU 
                                                                 & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                                    >> 7U)))))
                                                        : 0U)
                                                       : 0U))))
                                                   : 0U)
                                                  : 
                                                 ((0x20U 
                                                   & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                   ? 
                                                  ((0x10U 
                                                    & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                    ? 0U
                                                    : 
                                                   ((8U 
                                                     & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                     ? 0U
                                                     : 
                                                    ((4U 
                                                      & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                      ? 0U
                                                      : 
                                                     ((2U 
                                                       & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                        ? 
                                                       (((- (IData)(
                                                                    (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                                     >> 0x1fU))) 
                                                         << 0xbU) 
                                                        | ((0x7e0U 
                                                            & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                               >> 0x14U)) 
                                                           | (0x1fU 
                                                              & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                                 >> 7U))))
                                                        : 0U)
                                                       : 0U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))
                                                       ? 
                                                      (((- (IData)(
                                                                   (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                                    >> 0x1fU))) 
                                                        << 0xbU) 
                                                       | (0x7ffU 
                                                          & (vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst 
                                                             >> 0x14U)))
                                                       : 0U)
                                                      : 0U)))));
    if ((0x73U == (IData)(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode))) {
        vlSelfRef.top__DOT__cpu__DOT__IF_ID_Write = 
            (1U & (~ ((0x11U == (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd)) 
                      & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_reg_write))));
        vlSelfRef.top__DOT__cpu__DOT__signalmuxselect 
            = ((0x11U == (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd)) 
               & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_reg_write));
        vlSelfRef.top__DOT__cpu__DOT__PCWrite = (1U 
                                                 & (~ 
                                                    ((0x11U 
                                                      == (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd)) 
                                                     & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_reg_write))));
    } else {
        vlSelfRef.top__DOT__cpu__DOT__IF_ID_Write = 
            (1U & (~ (((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_mem_read) 
                       & (((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd) 
                           == (IData)(vlSelfRef.top__DOT__cpu__DOT__rs1)) 
                          | ((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd) 
                             == (IData)(vlSelfRef.top__DOT__cpu__DOT__rs2)))) 
                      & (0U != (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd)))));
        vlSelfRef.top__DOT__cpu__DOT__signalmuxselect 
            = (((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_mem_read) 
                & (((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd) 
                    == (IData)(vlSelfRef.top__DOT__cpu__DOT__rs1)) 
                   | ((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd) 
                      == (IData)(vlSelfRef.top__DOT__cpu__DOT__rs2)))) 
               & (0U != (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd)));
        vlSelfRef.top__DOT__cpu__DOT__PCWrite = (1U 
                                                 & (~ 
                                                    (((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_mem_read) 
                                                      & (((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd) 
                                                          == (IData)(vlSelfRef.top__DOT__cpu__DOT__rs1)) 
                                                         | ((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd) 
                                                            == (IData)(vlSelfRef.top__DOT__cpu__DOT__rs2)))) 
                                                     & (0U 
                                                        != (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd)))));
    }
    vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__opcode 
        = vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode;
    __Vtableidx1 = vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode;
    vlSelfRef.top__DOT__cpu__DOT__write_enable = Vtop__ConstPool__TABLE_h3c40c180_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__cpu__DOT__alu_src = Vtop__ConstPool__TABLE_h0ed44f5c_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__cpu__DOT__mem_read = Vtop__ConstPool__TABLE_h6d51447d_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__cpu__DOT__mem_to_reg = Vtop__ConstPool__TABLE_h6d51447d_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__cpu__DOT__mem_write = Vtop__ConstPool__TABLE_h675ff796_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__cpu__DOT__pc_to_reg = Vtop__ConstPool__TABLE_h380a7dc1_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__cpu__DOT__is_ecall = Vtop__ConstPool__TABLE_h621af196_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__cpu__DOT__is_branch = Vtop__ConstPool__TABLE_hff6fb0c7_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__cpu__DOT__is_jal = Vtop__ConstPool__TABLE_h37edc241_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__cpu__DOT__is_jalr = Vtop__ConstPool__TABLE_ha12b071a_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__cpu__DOT__mem_rw = Vtop__ConstPool__TABLE_h675ff796_0
        [__Vtableidx1];
    vlSelfRef.top__DOT__cpu__DOT__is_input_valid = 
        Vtop__ConstPool__TABLE_h5f97734a_0[__Vtableidx1];
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_ready 
        = vlSelfRef.top__DOT__cpu__DOT__is_ready;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_data_mem_ready 
        = vlSelfRef.top__DOT__cpu__DOT__is_ready;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_is_output_valid 
        = ((IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT___mem_read) 
           & (IData)(vlSelfRef.top__DOT__cpu__DOT__is_ready));
    vlSelfRef.top__DOT__print_reg[0U] = vlSelfRef.print_reg
        [0U];
    vlSelfRef.top__DOT__print_reg[1U] = vlSelfRef.print_reg
        [1U];
    vlSelfRef.top__DOT__print_reg[2U] = vlSelfRef.print_reg
        [2U];
    vlSelfRef.top__DOT__print_reg[3U] = vlSelfRef.print_reg
        [3U];
    vlSelfRef.top__DOT__print_reg[4U] = vlSelfRef.print_reg
        [4U];
    vlSelfRef.top__DOT__print_reg[5U] = vlSelfRef.print_reg
        [5U];
    vlSelfRef.top__DOT__print_reg[6U] = vlSelfRef.print_reg
        [6U];
    vlSelfRef.top__DOT__print_reg[7U] = vlSelfRef.print_reg
        [7U];
    vlSelfRef.top__DOT__print_reg[8U] = vlSelfRef.print_reg
        [8U];
    vlSelfRef.top__DOT__print_reg[9U] = vlSelfRef.print_reg
        [9U];
    vlSelfRef.top__DOT__print_reg[0xaU] = vlSelfRef.print_reg
        [0xaU];
    vlSelfRef.top__DOT__print_reg[0xbU] = vlSelfRef.print_reg
        [0xbU];
    vlSelfRef.top__DOT__print_reg[0xcU] = vlSelfRef.print_reg
        [0xcU];
    vlSelfRef.top__DOT__print_reg[0xdU] = vlSelfRef.print_reg
        [0xdU];
    vlSelfRef.top__DOT__print_reg[0xeU] = vlSelfRef.print_reg
        [0xeU];
    vlSelfRef.top__DOT__print_reg[0xfU] = vlSelfRef.print_reg
        [0xfU];
    vlSelfRef.top__DOT__print_reg[0x10U] = vlSelfRef.print_reg
        [0x10U];
    vlSelfRef.top__DOT__print_reg[0x11U] = vlSelfRef.print_reg
        [0x11U];
    vlSelfRef.top__DOT__print_reg[0x12U] = vlSelfRef.print_reg
        [0x12U];
    vlSelfRef.top__DOT__print_reg[0x13U] = vlSelfRef.print_reg
        [0x13U];
    vlSelfRef.top__DOT__print_reg[0x14U] = vlSelfRef.print_reg
        [0x14U];
    vlSelfRef.top__DOT__print_reg[0x15U] = vlSelfRef.print_reg
        [0x15U];
    vlSelfRef.top__DOT__print_reg[0x16U] = vlSelfRef.print_reg
        [0x16U];
    vlSelfRef.top__DOT__print_reg[0x17U] = vlSelfRef.print_reg
        [0x17U];
    vlSelfRef.top__DOT__print_reg[0x18U] = vlSelfRef.print_reg
        [0x18U];
    vlSelfRef.top__DOT__print_reg[0x19U] = vlSelfRef.print_reg
        [0x19U];
    vlSelfRef.top__DOT__print_reg[0x1aU] = vlSelfRef.print_reg
        [0x1aU];
    vlSelfRef.top__DOT__print_reg[0x1bU] = vlSelfRef.print_reg
        [0x1bU];
    vlSelfRef.top__DOT__print_reg[0x1cU] = vlSelfRef.print_reg
        [0x1cU];
    vlSelfRef.top__DOT__print_reg[0x1dU] = vlSelfRef.print_reg
        [0x1dU];
    vlSelfRef.top__DOT__print_reg[0x1eU] = vlSelfRef.print_reg
        [0x1eU];
    vlSelfRef.top__DOT__print_reg[0x1fU] = vlSelfRef.print_reg
        [0x1fU];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0U] = vlSelfRef.print_reg
        [0U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[1U] = vlSelfRef.print_reg
        [1U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[2U] = vlSelfRef.print_reg
        [2U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[3U] = vlSelfRef.print_reg
        [3U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[4U] = vlSelfRef.print_reg
        [4U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[5U] = vlSelfRef.print_reg
        [5U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[6U] = vlSelfRef.print_reg
        [6U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[7U] = vlSelfRef.print_reg
        [7U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[8U] = vlSelfRef.print_reg
        [8U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[9U] = vlSelfRef.print_reg
        [9U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0xaU] = 
        vlSelfRef.print_reg[0xaU];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0xbU] = 
        vlSelfRef.print_reg[0xbU];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0xcU] = 
        vlSelfRef.print_reg[0xcU];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0xdU] = 
        vlSelfRef.print_reg[0xdU];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0xeU] = 
        vlSelfRef.print_reg[0xeU];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0xfU] = 
        vlSelfRef.print_reg[0xfU];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x10U] 
        = vlSelfRef.print_reg[0x10U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x11U] 
        = vlSelfRef.print_reg[0x11U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x12U] 
        = vlSelfRef.print_reg[0x12U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x13U] 
        = vlSelfRef.print_reg[0x13U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x14U] 
        = vlSelfRef.print_reg[0x14U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x15U] 
        = vlSelfRef.print_reg[0x15U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x16U] 
        = vlSelfRef.print_reg[0x16U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x17U] 
        = vlSelfRef.print_reg[0x17U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x18U] 
        = vlSelfRef.print_reg[0x18U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x19U] 
        = vlSelfRef.print_reg[0x19U];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x1aU] 
        = vlSelfRef.print_reg[0x1aU];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x1bU] 
        = vlSelfRef.print_reg[0x1bU];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x1cU] 
        = vlSelfRef.print_reg[0x1cU];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x1dU] 
        = vlSelfRef.print_reg[0x1dU];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x1eU] 
        = vlSelfRef.print_reg[0x1eU];
    vlSelfRef.top__DOT__cpu__DOT__print_reg[0x1fU] 
        = vlSelfRef.print_reg[0x1fU];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0U] 
        = vlSelfRef.print_reg[0U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[1U] 
        = vlSelfRef.print_reg[1U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[2U] 
        = vlSelfRef.print_reg[2U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[3U] 
        = vlSelfRef.print_reg[3U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[4U] 
        = vlSelfRef.print_reg[4U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[5U] 
        = vlSelfRef.print_reg[5U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[6U] 
        = vlSelfRef.print_reg[6U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[7U] 
        = vlSelfRef.print_reg[7U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[8U] 
        = vlSelfRef.print_reg[8U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[9U] 
        = vlSelfRef.print_reg[9U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0xaU] 
        = vlSelfRef.print_reg[0xaU];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0xbU] 
        = vlSelfRef.print_reg[0xbU];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0xcU] 
        = vlSelfRef.print_reg[0xcU];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0xdU] 
        = vlSelfRef.print_reg[0xdU];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0xeU] 
        = vlSelfRef.print_reg[0xeU];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0xfU] 
        = vlSelfRef.print_reg[0xfU];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x10U] 
        = vlSelfRef.print_reg[0x10U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x11U] 
        = vlSelfRef.print_reg[0x11U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x12U] 
        = vlSelfRef.print_reg[0x12U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x13U] 
        = vlSelfRef.print_reg[0x13U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x14U] 
        = vlSelfRef.print_reg[0x14U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x15U] 
        = vlSelfRef.print_reg[0x15U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x16U] 
        = vlSelfRef.print_reg[0x16U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x17U] 
        = vlSelfRef.print_reg[0x17U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x18U] 
        = vlSelfRef.print_reg[0x18U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x19U] 
        = vlSelfRef.print_reg[0x19U];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x1aU] 
        = vlSelfRef.print_reg[0x1aU];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x1bU] 
        = vlSelfRef.print_reg[0x1bU];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x1cU] 
        = vlSelfRef.print_reg[0x1cU];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x1dU] 
        = vlSelfRef.print_reg[0x1dU];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x1eU] 
        = vlSelfRef.print_reg[0x1eU];
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0x1fU] 
        = vlSelfRef.print_reg[0x1fU];
    vlSelfRef.top__DOT__cpu__DOT__is_halted = vlSelfRef.top__DOT__is_halted;
    vlSelfRef.top__DOT__cpu__DOT__imem__DOT__dout = vlSelfRef.top__DOT__cpu__DOT__inst;
    vlSelfRef.top__DOT__cpu__DOT__pc__DOT__reset = vlSelfRef.top__DOT__cpu__DOT__reset;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__reset = vlSelfRef.top__DOT__cpu__DOT__reset;
    vlSelfRef.top__DOT__cpu__DOT__imem__DOT__reset 
        = vlSelfRef.top__DOT__cpu__DOT__reset;
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__reset 
        = vlSelfRef.top__DOT__cpu__DOT__reset;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__reset 
        = vlSelfRef.top__DOT__cpu__DOT__reset;
    vlSelfRef.top__DOT__cpu__DOT__pc__DOT__clk = vlSelfRef.top__DOT__cpu__DOT__clk;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__clk = vlSelfRef.top__DOT__cpu__DOT__clk;
    vlSelfRef.top__DOT__cpu__DOT__imem__DOT__clk = vlSelfRef.top__DOT__cpu__DOT__clk;
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__clk 
        = vlSelfRef.top__DOT__cpu__DOT__clk;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__clk = vlSelfRef.top__DOT__cpu__DOT__clk;
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rs2_dout 
        = vlSelfRef.top__DOT__cpu__DOT__rs2_dout;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__predicted_taken 
        = ((IData)(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_hit) 
           & (vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state
              [vlSelfRef.top__DOT__cpu__DOT__BP__DOT__entry] 
              >> 1U));
    vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__forwarding_src 
        = vlSelfRef.top__DOT__cpu__DOT__forwarding_src;
    if (vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jal) {
        vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1 
            = vlSelfRef.top__DOT__cpu__DOT__ID_EX_pc;
    }
    vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__forwarding_rs1 
        = vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1;
    vlSelfRef.top__DOT__cpu__DOT__alu__DOT__alu_in_1 
        = vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1;
    vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__forwarding_rs2 
        = vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2;
    vlSelfRef.top__DOT__cpu__DOT__alu__DOT__alu_in_2 
        = vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2;
    vlSelfRef.top__DOT__cpu__DOT__alu_result = 0U;
    vlSelfRef.top__DOT__cpu__DOT__alu_bcond = 0U;
    if ((8U & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op))) {
        if ((4U & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op))) {
            vlSelfRef.top__DOT__cpu__DOT__alu_result = 0U;
        }
        vlSelfRef.top__DOT__cpu__DOT__alu_bcond = (
                                                   (1U 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op) 
                                                        >> 2U))) 
                                                   && ((2U 
                                                        & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op))
                                                         ? 
                                                        VL_GTES_III(32, vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1, vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2)
                                                         : 
                                                        VL_LTS_III(32, vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1, vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op))
                                                         ? 
                                                        (vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1 
                                                         != vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2)
                                                         : 
                                                        (vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1 
                                                         == vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2))));
    } else {
        vlSelfRef.top__DOT__cpu__DOT__alu_result = 
            ((4U & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op))
              ? ((2U & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op))
                  ? ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op))
                      ? (vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1 
                         & vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2)
                      : (vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1 
                         | vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2))
                  : ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op))
                      ? (vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1 
                         >> (0x1fU & vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2))
                      : (vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1 
                         ^ vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2)))
              : ((2U & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op))
                  ? ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op))
                      ? (vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1 
                         << (0x1fU & vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2))
                      : (vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1 
                         - vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2))
                  : ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op))
                      ? (vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1 
                         + vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2)
                      : 0U)));
        if ((1U & (~ ((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op) 
                          >> 1U)))) {
                if ((1U & (~ (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op)))) {
                    vlSelfRef.top__DOT__cpu__DOT__alu_bcond = 0U;
                }
            }
        }
    }
    vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__imm_gen_out 
        = vlSelfRef.top__DOT__cpu__DOT__imm_gen_out;
    vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__IF_ID_Write 
        = vlSelfRef.top__DOT__cpu__DOT__IF_ID_Write;
    vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__signalmuxselect 
        = vlSelfRef.top__DOT__cpu__DOT__signalmuxselect;
    vlSelfRef.top__DOT__cpu__DOT__pc__DOT__PCWrite 
        = vlSelfRef.top__DOT__cpu__DOT__PCWrite;
    vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__PCWrite 
        = vlSelfRef.top__DOT__cpu__DOT__PCWrite;
    __Vtableidx2 = ((((IData)(vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__func7)
                       ? 2U : 1U) << 0xaU) | (((IData)(vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__func3) 
                                               << 7U) 
                                              | (IData)(vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__opcode)));
    vlSelfRef.top__DOT__cpu__DOT__alu_op = Vtop__ConstPool__TABLE_ha486264f_0
        [__Vtableidx2];
    vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__write_enable 
        = vlSelfRef.top__DOT__cpu__DOT__write_enable;
    vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__alu_src 
        = vlSelfRef.top__DOT__cpu__DOT__alu_src;
    vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__mem_read 
        = vlSelfRef.top__DOT__cpu__DOT__mem_read;
    vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__mem_to_reg 
        = vlSelfRef.top__DOT__cpu__DOT__mem_to_reg;
    vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__mem_write 
        = vlSelfRef.top__DOT__cpu__DOT__mem_write;
    vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__pc_to_reg 
        = vlSelfRef.top__DOT__cpu__DOT__pc_to_reg;
    vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__mem_rw 
        = vlSelfRef.top__DOT__cpu__DOT__mem_rw;
    vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__is_input_valid 
        = vlSelfRef.top__DOT__cpu__DOT__is_input_valid;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__is_branch 
        = vlSelfRef.top__DOT__cpu__DOT__is_branch;
    vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__is_branch 
        = vlSelfRef.top__DOT__cpu__DOT__is_branch;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__is_jal = vlSelfRef.top__DOT__cpu__DOT__is_jal;
    vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__is_jal 
        = vlSelfRef.top__DOT__cpu__DOT__is_jal;
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__is_jalr 
        = vlSelfRef.top__DOT__cpu__DOT__is_jalr;
    vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__is_jalr 
        = vlSelfRef.top__DOT__cpu__DOT__is_jalr;
    if (vlSelfRef.top__DOT__cpu__DOT__is_ecall) {
        vlSelfRef.top__DOT__cpu__DOT__regmux__DOT__is_ecall = 1U;
        vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__is_ecall = 1U;
        vlSelfRef.top__DOT__cpu__DOT__haltdetect__DOT__is_ecall = 1U;
        vlSelfRef.top__DOT__cpu__DOT__real_rs1 = 0x11U;
    } else {
        vlSelfRef.top__DOT__cpu__DOT__regmux__DOT__is_ecall = 0U;
        vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__is_ecall = 0U;
        vlSelfRef.top__DOT__cpu__DOT__haltdetect__DOT__is_ecall = 0U;
        vlSelfRef.top__DOT__cpu__DOT__real_rs1 = vlSelfRef.top__DOT__cpu__DOT__rs1;
    }
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem_ready 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_data_mem_ready;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[3U] = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state) 
                  >> 2U)))) {
        if ((2U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
            if ((1U & (~ (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state)))) {
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i = 1U;
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i = 2U;
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i = 3U;
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i = 4U;
            }
            if ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
                if (vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_data_mem_ready) {
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[0U] 
                        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                        [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                        [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_ways)][0U];
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[1U] 
                        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                        [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                        [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_ways)][1U];
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[2U] 
                        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                        [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                        [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_ways)][2U];
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[3U] 
                        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                        [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                        [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_ways)][3U];
                }
            }
        } else if ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i = 1U;
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i = 2U;
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i = 3U;
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i = 4U;
        }
    }
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_addr = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_read = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_write = 0U;
    if (vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_is_output_valid) {
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__is_output_valid = 1U;
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_is_input_valid = 0U;
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[0U] 
            = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem
            [(0x3fffU & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT___mem_addr)][0U];
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[1U] 
            = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem
            [(0x3fffU & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT___mem_addr)][1U];
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[2U] 
            = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem
            [(0x3fffU & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT___mem_addr)][2U];
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[3U] 
            = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem
            [(0x3fffU & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT___mem_addr)][3U];
    } else {
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__is_output_valid = 0U;
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_is_input_valid = 0U;
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[0U] = 0U;
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[1U] = 0U;
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[2U] = 0U;
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[3U] = 0U;
    }
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__reset 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__reset;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__clk 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__clk;
    vlSelfRef.top__DOT__cpu__DOT__predict_pc = (((IData)(vlSelfRef.top__DOT__cpu__DOT__is_jal) 
                                                 | (IData)(vlSelfRef.top__DOT__cpu__DOT__is_jalr))
                                                 ? 
                                                ((IData)(4U) 
                                                 + vlSelfRef.top__DOT__cpu__DOT__current_pc)
                                                 : 
                                                ((IData)(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__predicted_taken)
                                                  ? 
                                                 vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB
                                                 [vlSelfRef.top__DOT__cpu__DOT__BP__DOT__index]
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.top__DOT__cpu__DOT__current_pc)));
    vlSelfRef.top__DOT__cpu__DOT__haltdetect__DOT__alu_result 
        = vlSelfRef.top__DOT__cpu__DOT__alu_result;
    vlSelfRef.top__DOT__cpu__DOT__alu__DOT__alu_result 
        = vlSelfRef.top__DOT__cpu__DOT__alu_result;
    vlSelfRef.top__DOT__cpu__DOT__halt = ((IData)(vlSelfRef.top__DOT__cpu__DOT__is_ecall) 
                                          & ((0xaU 
                                              == vlSelfRef.top__DOT__cpu__DOT__alu_result) 
                                             & (0x11U 
                                                == (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd))));
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__actual_taken 
        = vlSelfRef.top__DOT__cpu__DOT__alu_bcond;
    vlSelfRef.top__DOT__cpu__DOT__alu__DOT__alu_bcond 
        = vlSelfRef.top__DOT__cpu__DOT__alu_bcond;
    vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__alu_bcond 
        = vlSelfRef.top__DOT__cpu__DOT__alu_bcond;
    vlSelfRef.top__DOT__cpu__DOT__new_pc = ((IData)(4U) 
                                            + vlSelfRef.top__DOT__cpu__DOT__ID_EX_pc);
    if (vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_branch) {
        vlSelfRef.top__DOT__cpu__DOT__new_pc = ((IData)(vlSelfRef.top__DOT__cpu__DOT__alu_bcond)
                                                 ? 
                                                (vlSelfRef.top__DOT__cpu__DOT__ID_EX_pc 
                                                 + vlSelfRef.top__DOT__cpu__DOT__ID_EX_imm)
                                                 : 
                                                ((IData)(4U) 
                                                 + vlSelfRef.top__DOT__cpu__DOT__ID_EX_pc));
    }
    if (vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jal) {
        vlSelfRef.top__DOT__cpu__DOT__new_pc = (vlSelfRef.top__DOT__cpu__DOT__ID_EX_pc 
                                                + vlSelfRef.top__DOT__cpu__DOT__ID_EX_imm);
    }
    if (vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jalr) {
        vlSelfRef.top__DOT__cpu__DOT__new_pc = (0xfffffffeU 
                                                & (vlSelfRef.top__DOT__cpu__DOT__ID_EX_rs1_data 
                                                   + vlSelfRef.top__DOT__cpu__DOT__ID_EX_imm));
    }
    vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__alu_op 
        = vlSelfRef.top__DOT__cpu__DOT__alu_op;
    vlSelfRef.top__DOT__cpu__DOT__regmux__DOT__real_rs1 
        = vlSelfRef.top__DOT__cpu__DOT__real_rs1;
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rs1 
        = vlSelfRef.top__DOT__cpu__DOT__real_rs1;
    vlSelfRef.top__DOT__cpu__DOT__rs1_dout = vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf
        [vlSelfRef.top__DOT__cpu__DOT__real_rs1];
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__din[0U] 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[0U];
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__din[1U] 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[1U];
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__din[2U] 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[2U];
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__din[3U] 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___din[3U];
    if ((4U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
        if ((1U & (~ ((IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state) 
                      >> 1U)))) {
            if ((1U & (~ (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state)))) {
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_addr 
                    = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_alu_out;
            }
        }
    } else if ((2U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
        if ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
            if (vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_data_mem_ready) {
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_addr 
                    = ((vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                        [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                        [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_ways)] 
                        << 6U) | ((IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index) 
                                  << 4U));
            }
        }
    }
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__addr 
        = VL_SHIFTR_III(32,32,32, vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_addr, 4U);
    if ((4U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
        if ((1U & (~ ((IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state) 
                      >> 1U)))) {
            if ((1U & (~ (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state)))) {
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_read = 1U;
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_write = 0U;
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_is_input_valid = 1U;
                if (vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_is_output_valid) {
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_is_input_valid = 0U;
                }
            }
        }
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem_read 
            = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_read;
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem_write 
            = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_write;
    } else {
        if ((2U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
            if ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
                if (vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_data_mem_ready) {
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_read = 0U;
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_write = 1U;
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_is_input_valid = 1U;
                }
            }
        }
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem_read 
            = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_read;
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem_write 
            = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_write;
    }
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__is_input_valid 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_is_input_valid;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__request_arrived 
        = (((IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_read) 
            | (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_write)) 
           & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_is_input_valid));
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__dout[0U] 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[0U];
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__dout[1U] 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[1U];
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__dout[2U] 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[2U];
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__dout[3U] 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[3U];
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state;
    vlSelfRef.top__DOT__cpu__DOT__dout = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_flag = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_valid = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_dirty = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[0U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[1U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[2U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[3U] = 0U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__hit = 0U;
    vlSelfRef.top__DOT__cpu__DOT__is_hit = 1U;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways 
        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_ways;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_LRU_rank = 0U;
    if ((4U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
        if ((2U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state = 0U;
        } else if ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state = 0U;
        } else {
            vlSelfRef.top__DOT__cpu__DOT__is_hit = 0U;
            if (vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___mem_is_output_valid) {
                vlSelfRef.top__DOT__cpu__DOT__is_hit = 1U;
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_flag = 1U;
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_valid = 1U;
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_dirty = 0U;
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[0U] 
                    = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[0U];
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[1U] 
                    = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[1U];
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[2U] 
                    = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[2U];
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[3U] 
                    = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT___dout[3U];
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_LRU_rank = 1U;
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state = 1U;
            } else {
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state = 4U;
            }
        }
    } else if ((2U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
        if ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
            vlSelfRef.top__DOT__cpu__DOT__is_hit = 0U;
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state 
                = ((IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_data_mem_ready)
                    ? 4U : 3U);
        } else {
            vlSelfRef.top__DOT__cpu__DOT__is_hit = 0U;
            if ((3U == vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                 [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                 [0U])) {
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways = 0U;
            }
            if ((3U == vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                 [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                 [1U])) {
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways = 1U;
            }
            if ((3U == vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                 [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                 [2U])) {
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways = 2U;
            }
            if ((3U == vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                 [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                 [3U])) {
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways = 3U;
            }
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state 
                = (vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                   [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                   [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)]
                    ? 3U : 4U);
        }
    } else if ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state))) {
        if (((vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
              [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
              [0U] == vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag) 
             & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
             [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
             [0U])) {
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__hit = 1U;
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways = 0U;
        }
        if (((vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
              [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
              [1U] == vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag) 
             & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
             [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
             [1U])) {
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__hit = 1U;
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways = 1U;
        }
        if (((vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
              [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
              [2U] == vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag) 
             & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
             [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
             [2U])) {
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__hit = 1U;
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways = 2U;
        }
        if (((vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
              [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
              [3U] == vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag) 
             & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
             [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
             [3U])) {
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__hit = 1U;
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways = 3U;
        }
        if (vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__hit) {
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_LRU_rank = 1U;
            if (vlSelfRef.top__DOT__cpu__DOT__EX_MEM_mem_rw) {
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_flag = 1U;
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_valid = 1U;
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_dirty = 1U;
                if ((2U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__block_off))) {
                    if ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__block_off))) {
                        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[0U] 
                            = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                            [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                            [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][0U];
                        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[1U] 
                            = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                            [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                            [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][1U];
                        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[2U] 
                            = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                            [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                            [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][2U];
                        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[3U] 
                            = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_dmem_data;
                    } else {
                        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[0U] 
                            = (IData)((((QData)((IData)(
                                                        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                                                        [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                                                        [
                                                        (3U 
                                                         & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][1U])) 
                                        << 0x20U) | (QData)((IData)(
                                                                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                                                                    [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                                                                    [
                                                                    (3U 
                                                                     & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][0U]))));
                        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[1U] 
                            = (IData)(((((QData)((IData)(
                                                         vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                                                         [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                                                         [
                                                         (3U 
                                                          & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][1U])) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                                                          [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                                                          [
                                                          (3U 
                                                           & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][0U]))) 
                                       >> 0x20U));
                        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[2U] 
                            = (IData)((((QData)((IData)(
                                                        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                                                        [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                                                        [
                                                        (3U 
                                                         & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][3U])) 
                                        << 0x20U) | (QData)((IData)(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_dmem_data))));
                        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[3U] 
                            = (IData)(((((QData)((IData)(
                                                         vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                                                         [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                                                         [
                                                         (3U 
                                                          & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][3U])) 
                                         << 0x20U) 
                                        | (QData)((IData)(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_dmem_data))) 
                                       >> 0x20U));
                    }
                } else if ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__block_off))) {
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[0U] 
                        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                        [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                        [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][0U];
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[1U] 
                        = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_dmem_data;
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[2U] 
                        = (IData)((((QData)((IData)(
                                                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                                                    [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                                                    [
                                                    (3U 
                                                     & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][3U])) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                                                                [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                                                                [
                                                                (3U 
                                                                 & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][2U]))));
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[3U] 
                        = (IData)(((((QData)((IData)(
                                                     vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                                                     [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                                                     [
                                                     (3U 
                                                      & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][3U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                                                                 [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                                                                 [
                                                                 (3U 
                                                                  & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][2U]))) 
                                   >> 0x20U));
                } else {
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[0U] 
                        = vlSelfRef.top__DOT__cpu__DOT__EX_MEM_dmem_data;
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[1U] 
                        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                        [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                        [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][1U];
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[2U] 
                        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                        [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                        [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][2U];
                    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data[3U] 
                        = vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                        [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                        [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][3U];
                }
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state = 0U;
            } else {
                vlSelfRef.top__DOT__cpu__DOT__dout 
                    = ((2U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__block_off))
                        ? ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__block_off))
                            ? vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                           [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                           [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][3U]
                            : vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                           [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                           [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][2U])
                        : ((1U & (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__block_off))
                            ? vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                           [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                           [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][1U]
                            : vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                           [vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index]
                           [(3U & vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways)][0U]));
                vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state = 0U;
            }
            vlSelfRef.top__DOT__cpu__DOT__is_hit = 1U;
        } else {
            vlSelfRef.top__DOT__cpu__DOT__is_hit = 0U;
            vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state = 2U;
        }
    } else {
        vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state 
            = ((IData)(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_is_input_valid)
                ? 1U : 0U);
    }
    vlSelfRef.top__DOT__cpu__DOT__BP__DOT__predict_pc 
        = vlSelfRef.top__DOT__cpu__DOT__predict_pc;
    vlSelfRef.top__DOT__cpu__DOT__pcmux__DOT__predict_pc 
        = vlSelfRef.top__DOT__cpu__DOT__predict_pc;
    vlSelfRef.top__DOT__cpu__DOT__haltdetect__DOT__is_halted 
        = vlSelfRef.top__DOT__cpu__DOT__halt;
    vlSelfRef.top__DOT__cpu__DOT__pcmux__DOT__new_pc 
        = vlSelfRef.top__DOT__cpu__DOT__new_pc;
    vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__new_pc 
        = vlSelfRef.top__DOT__cpu__DOT__new_pc;
    vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__new_pc 
        = vlSelfRef.top__DOT__cpu__DOT__new_pc;
    vlSelfRef.top__DOT__cpu__DOT__predict_correct = 
        (1U & ((~ ((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_branch) 
                   | ((IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jal) 
                      | (IData)(vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jalr)))) 
               | (vlSelfRef.top__DOT__cpu__DOT__ID_EX_predict_pc 
                  == vlSelfRef.top__DOT__cpu__DOT__new_pc)));
    vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rs1_dout 
        = vlSelfRef.top__DOT__cpu__DOT__rs1_dout;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__dout 
        = vlSelfRef.top__DOT__cpu__DOT__dout;
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_hit 
        = vlSelfRef.top__DOT__cpu__DOT__is_hit;
    vlSelfRef.top__DOT__cpu__DOT__is_output_valid = 
        (0U == (IData)(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state));
    if (vlSelfRef.top__DOT__cpu__DOT__predict_correct) {
        vlSelfRef.top__DOT__cpu__DOT__pcmux__DOT__predict_correct = 1U;
        vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__predict_correct = 1U;
        vlSelfRef.top__DOT__cpu__DOT__next_pc = vlSelfRef.top__DOT__cpu__DOT__predict_pc;
    } else {
        vlSelfRef.top__DOT__cpu__DOT__pcmux__DOT__predict_correct = 0U;
        vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__predict_correct = 0U;
        vlSelfRef.top__DOT__cpu__DOT__next_pc = vlSelfRef.top__DOT__cpu__DOT__new_pc;
    }
    vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_output_valid 
        = vlSelfRef.top__DOT__cpu__DOT__is_output_valid;
    vlSelfRef.top__DOT__cpu__DOT__cache_stall = (1U 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.top__DOT__cpu__DOT__is_ready) 
                                                     & ((IData)(vlSelfRef.top__DOT__cpu__DOT__is_hit) 
                                                        & (IData)(vlSelfRef.top__DOT__cpu__DOT__is_output_valid)))));
    vlSelfRef.top__DOT__cpu__DOT__pc__DOT__next_pc 
        = vlSelfRef.top__DOT__cpu__DOT__next_pc;
    vlSelfRef.top__DOT__cpu__DOT__pcmux__DOT__next_pc 
        = vlSelfRef.top__DOT__cpu__DOT__next_pc;
    vlSelfRef.top__DOT__cpu__DOT__pc__DOT__cache_stall 
        = vlSelfRef.top__DOT__cpu__DOT__cache_stall;
}

VL_ATTR_COLD void Vtop___024root___eval_triggers__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtop___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @( clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @( clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->is_halted = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->print_reg[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->top__DOT__reset = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__is_halted = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top__DOT__print_reg[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->top__DOT__cpu__DOT__reset = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__is_halted = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top__DOT__cpu__DOT__print_reg[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->top__DOT__cpu__DOT__IF_ID_inst = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__ID_EX_inst = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__ID_EX_alu_op = VL_RAND_RESET_I(4);
    vlSelf->top__DOT__cpu__DOT__ID_EX_alu_src = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ID_EX_mem_write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ID_EX_mem_read = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ID_EX_mem_to_reg = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ID_EX_reg_write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ID_EX_is_halted = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ID_EX_rs1_data = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__ID_EX_rs2_data = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__ID_EX_imm = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__ID_EX_ALU_ctrl_unit_input = VL_RAND_RESET_I(4);
    vlSelf->top__DOT__cpu__DOT__ID_EX_rd = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__EX_MEM_inst = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__EX_MEM_mem_write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__EX_MEM_mem_read = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__EX_MEM_is_branch = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__EX_MEM_mem_to_reg = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__EX_MEM_reg_write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__EX_MEM_is_halted = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__EX_MEM_alu_out = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__EX_MEM_dmem_data = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__EX_MEM_rd = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__MEM_WB_inst = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__MEM_WB_mem_to_reg = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__MEM_WB_reg_write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__MEM_WB_is_halted = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__MEM_WB_mem_to_reg_src_1 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__MEM_WB_mem_to_reg_src_2 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__MEM_WB_rd = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__current_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__next_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__inst = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__rs1_dout = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__rs2_dout = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__imm_gen_out = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__mem_read = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__mem_to_reg = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__mem_write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__alu_src = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__write_enable = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__pc_to_reg = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__is_ecall = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__PCWrite = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__IF_ID_Write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__signalmuxselect = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__alu_op = VL_RAND_RESET_I(4);
    vlSelf->top__DOT__cpu__DOT__alu_bcond = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__alu_in_1 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__alu_in_2 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__dout = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__mem_dread = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__forwardA = VL_RAND_RESET_I(2);
    vlSelf->top__DOT__cpu__DOT__forwardB = VL_RAND_RESET_I(2);
    vlSelf->top__DOT__cpu__DOT__forwarding_rs1 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__forwarding_rs2 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__forwarding_src = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__rs1 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__real_rs1 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__rs2 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__rd = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__halt = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ID_EX_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__predict_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__IF_ID_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__IF_ID_predict_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__ID_EX_is_branch = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ID_EX_is_jal = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ID_EX_is_jalr = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ID_EX_predict_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__is_branch = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__is_jal = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__is_jalr = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__predict_correct = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__new_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__is_ready = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__is_output_valid = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__is_hit = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__is_input_valid = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__mem_rw = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ID_EX_is_input_valid = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ID_EX_mem_rw = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__EX_MEM_mem_rw = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__EX_MEM_is_input_valid = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__cache_stall = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__WB_reg_write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__pc__DOT__reset = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__pc__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__pc__DOT__next_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__pc__DOT__PCWrite = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__pc__DOT__cache_stall = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__pc__DOT__current_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__pc__DOT__next_pc_reg = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__reset = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__current_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__ID_EX_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__actual_taken = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__ID_EX_is_branch = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__is_branch = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__is_jal = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__is_jalr = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__predict_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__predicted_taken = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__tag_hit = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top__DOT__cpu__DOT__BP__DOT__PHT_state[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->top__DOT__cpu__DOT__BP__DOT__BHSR = VL_RAND_RESET_I(5);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top__DOT__cpu__DOT__BP__DOT__tag_table[__Vi0] = VL_RAND_RESET_I(25);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top__DOT__cpu__DOT__BP__DOT__valid_table[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top__DOT__cpu__DOT__BP__DOT__BTB[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->top__DOT__cpu__DOT__BP__DOT__index = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__tag = VL_RAND_RESET_I(25);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__EX_index = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__EX_tag = VL_RAND_RESET_I(25);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__entry = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__BP__DOT__EX_entry = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__pcmux__DOT__predict_correct = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__pcmux__DOT__predict_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__pcmux__DOT__new_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__pcmux__DOT__next_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__imem__DOT__reset = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__imem__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__imem__DOT__addr = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__imem__DOT__dout = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__imem__DOT__i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->top__DOT__cpu__DOT__imem__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->top__DOT__cpu__DOT__imem__DOT__imem_addr = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__regmux__DOT__is_ecall = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__regmux__DOT__rs1 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__regmux__DOT__real_rs1 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__reg_file__DOT__reset = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__reg_file__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__reg_file__DOT__rs1 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__reg_file__DOT__rs2 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__reg_file__DOT__rd = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__reg_file__DOT__rd_din = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__reg_file__DOT__write_enable = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__reg_file__DOT__rs1_dout = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__reg_file__DOT__rs2_dout = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top__DOT__cpu__DOT__reg_file__DOT__print_reg[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->top__DOT__cpu__DOT__reg_file__DOT__i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top__DOT__cpu__DOT__reg_file__DOT__rf[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__opcode = VL_RAND_RESET_I(7);
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__mem_read = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__mem_to_reg = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__mem_write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__alu_src = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__write_enable = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__pc_to_reg = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__is_ecall = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__is_branch = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__is_jal = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__is_jalr = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__is_input_valid = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__ctrl_unit__DOT__mem_rw = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__haltdetect__DOT__is_ecall = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__haltdetect__DOT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__haltdetect__DOT__ID_EX_rd = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__haltdetect__DOT__is_halted = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__imm_gen__DOT__part_of_inst = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__imm_gen__DOT__imm_gen_out = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__imm_gen__DOT__opcode = VL_RAND_RESET_I(7);
    vlSelf->top__DOT__cpu__DOT__alu_ctrl_unit__DOT__inst = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__alu_ctrl_unit__DOT__alu_op = VL_RAND_RESET_I(4);
    vlSelf->top__DOT__cpu__DOT__alu_ctrl_unit__DOT__func7 = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__alu_ctrl_unit__DOT__func3 = VL_RAND_RESET_I(3);
    vlSelf->top__DOT__cpu__DOT__alu_ctrl_unit__DOT__opcode = VL_RAND_RESET_I(7);
    vlSelf->top__DOT__cpu__DOT__rs1_mux__DOT__forwardA = VL_RAND_RESET_I(2);
    vlSelf->top__DOT__cpu__DOT__rs1_mux__DOT__rs1 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__rs1_mux__DOT__MEM_WB_dout = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__rs1_mux__DOT__EX_MEM_alu_out = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__rs1_mux__DOT__ID_EX_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__rs1_mux__DOT__ID_EX_is_jal = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__rs1_mux__DOT__forwarding_rs1 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__rs2_mux__DOT__forwardB = VL_RAND_RESET_I(2);
    vlSelf->top__DOT__cpu__DOT__rs2_mux__DOT__is_store = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__rs2_mux__DOT__rs2 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__rs2_mux__DOT__MEM_WB_dout = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__rs2_mux__DOT__EX_MEM_alu_out = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__rs2_mux__DOT__ID_EX_is_jal = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__rs2_mux__DOT__forwarding_rs2 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__rs2_mux__DOT__forwarding_src = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__alu__DOT__alu_op = VL_RAND_RESET_I(4);
    vlSelf->top__DOT__cpu__DOT__alu__DOT__alu_in_1 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__alu__DOT__alu_in_2 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__alu__DOT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__alu__DOT__alu_bcond = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__alumux__DOT__ALUSrc = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__alumux__DOT__rs2_dout = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__alumux__DOT__imm_gen_out = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__alumux__DOT__rs1 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__alumux__DOT__alu_in_2 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__alumux__DOT__alu_in_1 = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__is_correct__DOT__ID_EX_is_branch = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__is_correct__DOT__ID_EX_is_jal = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__is_correct__DOT__ID_EX_is_jalr = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__is_correct__DOT__ID_EX_predict_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__is_correct__DOT__new_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__is_correct__DOT__predict_correct = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__make_pc__DOT__ID_EX_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__make_pc__DOT__ID_EX_imm = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__make_pc__DOT__ID_EX_rs1_data = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__make_pc__DOT__ID_EX_is_jal = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__make_pc__DOT__ID_EX_is_jalr = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__make_pc__DOT__ID_EX_is_branch = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__make_pc__DOT__alu_bcond = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__make_pc__DOT__new_pc = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__fwd_unit__DOT__ID_EX_rs1 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__fwd_unit__DOT__ID_EX_rs2 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__fwd_unit__DOT__EX_MEM_rd = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__fwd_unit__DOT__EX_MEM_reg_write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__fwd_unit__DOT__MEM_WB_rd = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__fwd_unit__DOT__MEM_WB_reg_write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__fwd_unit__DOT__opcode = VL_RAND_RESET_I(7);
    vlSelf->top__DOT__cpu__DOT__fwd_unit__DOT__forwardA = VL_RAND_RESET_I(2);
    vlSelf->top__DOT__cpu__DOT__fwd_unit__DOT__forwardB = VL_RAND_RESET_I(2);
    vlSelf->top__DOT__cpu__DOT__hazard_detect_unit__DOT__opcode = VL_RAND_RESET_I(7);
    vlSelf->top__DOT__cpu__DOT__hazard_detect_unit__DOT__ID_EX_MemRead = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__hazard_detect_unit__DOT__ID_EX_RegisterRd = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__hazard_detect_unit__DOT__IF_ID_RegisterRs1 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__hazard_detect_unit__DOT__IF_ID_RegisterRs2 = VL_RAND_RESET_I(5);
    vlSelf->top__DOT__cpu__DOT__hazard_detect_unit__DOT__ID_EX_reg_write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__hazard_detect_unit__DOT__PCWrite = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__hazard_detect_unit__DOT__IF_ID_Write = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__hazard_detect_unit__DOT__signalmuxselect = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__reset = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__is_input_valid = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__addr = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__mem_rw = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__din = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__is_ready = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__is_output_valid = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__dout = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__is_hit = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__is_data_mem_ready = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__tag = VL_RAND_RESET_I(26);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__index = VL_RAND_RESET_I(2);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__block_off = VL_RAND_RESET_I(2);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__j = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__temp = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__next_update_ways = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__update_ways = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            VL_RAND_RESET_W(128, vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_bank[__Vi0][__Vi1]);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->top__DOT__cpu__DOT__Cache__DOT__tag_bank[__Vi0][__Vi1] = VL_RAND_RESET_I(26);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->top__DOT__cpu__DOT__Cache__DOT__is_valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->top__DOT__cpu__DOT__Cache__DOT__is_dirty[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->top__DOT__cpu__DOT__Cache__DOT__LRU_rank[__Vi0][__Vi1] = VL_RAND_RESET_I(32);
        }
    }
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__current_state = VL_RAND_RESET_I(3);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__next_state = VL_RAND_RESET_I(3);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT___mem_addr = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT___mem_read = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT___mem_write = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->top__DOT__cpu__DOT__Cache__DOT___din);
    VL_RAND_RESET_W(128, vlSelf->top__DOT__cpu__DOT__Cache__DOT___dout);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT___mem_is_input_valid = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT___mem_is_output_valid = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->top__DOT__cpu__DOT__Cache__DOT__update_cache_data);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__update_cache_flag = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__update_cache_valid = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__update_cache_dirty = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__update_LRU_rank = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__hit = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__request_arrived = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__reset = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__is_input_valid = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__addr = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem_read = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem_write = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__din);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__is_output_valid = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__dout);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem_ready = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem[__Vi0]);
    }
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__delay_counter = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT___mem_addr = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT___mem_read = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT___mem_write = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT___din);
    vlSelf->top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__request_arrived = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__d_mux__DOT__dout = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__d_mux__DOT__addr = VL_RAND_RESET_I(32);
    vlSelf->top__DOT__cpu__DOT__d_mux__DOT__mem_to_reg = VL_RAND_RESET_I(1);
    vlSelf->top__DOT__cpu__DOT__d_mux__DOT__mem_dread = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__VactDidInit = 0;
}
