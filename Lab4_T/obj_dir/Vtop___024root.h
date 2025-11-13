// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(reset,0,0);
        VL_OUT8(is_halted,0,0);
        CData/*0:0*/ top__DOT__reset;
        CData/*0:0*/ top__DOT__clk;
        CData/*0:0*/ top__DOT__is_halted;
        CData/*0:0*/ top__DOT__cpu__DOT__reset;
        CData/*0:0*/ top__DOT__cpu__DOT__clk;
        CData/*0:0*/ top__DOT__cpu__DOT__is_halted;
        CData/*3:0*/ top__DOT__cpu__DOT__ID_EX_alu_op;
        CData/*0:0*/ top__DOT__cpu__DOT__ID_EX_alu_src;
        CData/*0:0*/ top__DOT__cpu__DOT__ID_EX_mem_write;
        CData/*0:0*/ top__DOT__cpu__DOT__ID_EX_mem_read;
        CData/*0:0*/ top__DOT__cpu__DOT__ID_EX_mem_to_reg;
        CData/*0:0*/ top__DOT__cpu__DOT__ID_EX_reg_write;
        CData/*0:0*/ top__DOT__cpu__DOT__ID_EX_is_halted;
        CData/*3:0*/ top__DOT__cpu__DOT__ID_EX_ALU_ctrl_unit_input;
        CData/*4:0*/ top__DOT__cpu__DOT__ID_EX_rd;
        CData/*0:0*/ top__DOT__cpu__DOT__EX_MEM_mem_write;
        CData/*0:0*/ top__DOT__cpu__DOT__EX_MEM_mem_read;
        CData/*0:0*/ top__DOT__cpu__DOT__EX_MEM_is_branch;
        CData/*0:0*/ top__DOT__cpu__DOT__EX_MEM_mem_to_reg;
        CData/*0:0*/ top__DOT__cpu__DOT__EX_MEM_reg_write;
        CData/*0:0*/ top__DOT__cpu__DOT__EX_MEM_is_halted;
        CData/*4:0*/ top__DOT__cpu__DOT__EX_MEM_rd;
        CData/*0:0*/ top__DOT__cpu__DOT__MEM_WB_mem_to_reg;
        CData/*0:0*/ top__DOT__cpu__DOT__MEM_WB_reg_write;
        CData/*0:0*/ top__DOT__cpu__DOT__MEM_WB_is_halted;
        CData/*4:0*/ top__DOT__cpu__DOT__MEM_WB_rd;
        CData/*0:0*/ top__DOT__cpu__DOT__mem_read;
        CData/*0:0*/ top__DOT__cpu__DOT__mem_to_reg;
        CData/*0:0*/ top__DOT__cpu__DOT__mem_write;
        CData/*0:0*/ top__DOT__cpu__DOT__alu_src;
        CData/*0:0*/ top__DOT__cpu__DOT__write_enable;
        CData/*0:0*/ top__DOT__cpu__DOT__pc_to_reg;
        CData/*0:0*/ top__DOT__cpu__DOT__is_ecall;
        CData/*0:0*/ top__DOT__cpu__DOT__PCWrite;
        CData/*0:0*/ top__DOT__cpu__DOT__IF_ID_Write;
        CData/*0:0*/ top__DOT__cpu__DOT__signalmuxselect;
        CData/*3:0*/ top__DOT__cpu__DOT__alu_op;
        CData/*0:0*/ top__DOT__cpu__DOT__alu_bcond;
        CData/*1:0*/ top__DOT__cpu__DOT__forwardA;
        CData/*1:0*/ top__DOT__cpu__DOT__forwardB;
        CData/*4:0*/ top__DOT__cpu__DOT__rs1;
        CData/*4:0*/ top__DOT__cpu__DOT__real_rs1;
        CData/*4:0*/ top__DOT__cpu__DOT__rs2;
        CData/*4:0*/ top__DOT__cpu__DOT__rd;
        CData/*0:0*/ top__DOT__cpu__DOT__halt;
        CData/*0:0*/ top__DOT__cpu__DOT__ID_EX_is_branch;
        CData/*0:0*/ top__DOT__cpu__DOT__ID_EX_is_jal;
        CData/*0:0*/ top__DOT__cpu__DOT__ID_EX_is_jalr;
        CData/*0:0*/ top__DOT__cpu__DOT__is_branch;
        CData/*0:0*/ top__DOT__cpu__DOT__is_jal;
        CData/*0:0*/ top__DOT__cpu__DOT__is_jalr;
        CData/*0:0*/ top__DOT__cpu__DOT__predict_correct;
        CData/*0:0*/ top__DOT__cpu__DOT__pc__DOT__reset;
        CData/*0:0*/ top__DOT__cpu__DOT__pc__DOT__clk;
        CData/*0:0*/ top__DOT__cpu__DOT__pc__DOT__PCWrite;
        CData/*0:0*/ top__DOT__cpu__DOT__BP__DOT__clk;
        CData/*0:0*/ top__DOT__cpu__DOT__BP__DOT__reset;
        CData/*0:0*/ top__DOT__cpu__DOT__BP__DOT__actual_taken;
        CData/*0:0*/ top__DOT__cpu__DOT__BP__DOT__ID_EX_is_branch;
        CData/*0:0*/ top__DOT__cpu__DOT__BP__DOT__is_branch;
        CData/*0:0*/ top__DOT__cpu__DOT__BP__DOT__is_jal;
    };
    struct {
        CData/*0:0*/ top__DOT__cpu__DOT__BP__DOT__is_jalr;
        CData/*0:0*/ top__DOT__cpu__DOT__BP__DOT__predicted_taken;
        CData/*0:0*/ top__DOT__cpu__DOT__BP__DOT__tag_hit;
        CData/*4:0*/ top__DOT__cpu__DOT__BP__DOT__index;
        CData/*4:0*/ top__DOT__cpu__DOT__BP__DOT__EX_index;
        CData/*0:0*/ top__DOT__cpu__DOT__pcmux__DOT__predict_correct;
        CData/*0:0*/ top__DOT__cpu__DOT__imem__DOT__reset;
        CData/*0:0*/ top__DOT__cpu__DOT__imem__DOT__clk;
        CData/*0:0*/ top__DOT__cpu__DOT__regmux__DOT__is_ecall;
        CData/*4:0*/ top__DOT__cpu__DOT__regmux__DOT__rs1;
        CData/*4:0*/ top__DOT__cpu__DOT__regmux__DOT__real_rs1;
        CData/*0:0*/ top__DOT__cpu__DOT__reg_file__DOT__reset;
        CData/*0:0*/ top__DOT__cpu__DOT__reg_file__DOT__clk;
        CData/*4:0*/ top__DOT__cpu__DOT__reg_file__DOT__rs1;
        CData/*4:0*/ top__DOT__cpu__DOT__reg_file__DOT__rs2;
        CData/*4:0*/ top__DOT__cpu__DOT__reg_file__DOT__rd;
        CData/*0:0*/ top__DOT__cpu__DOT__reg_file__DOT__write_enable;
        CData/*6:0*/ top__DOT__cpu__DOT__ctrl_unit__DOT__opcode;
        CData/*0:0*/ top__DOT__cpu__DOT__ctrl_unit__DOT__mem_read;
        CData/*0:0*/ top__DOT__cpu__DOT__ctrl_unit__DOT__mem_to_reg;
        CData/*0:0*/ top__DOT__cpu__DOT__ctrl_unit__DOT__mem_write;
        CData/*0:0*/ top__DOT__cpu__DOT__ctrl_unit__DOT__alu_src;
        CData/*0:0*/ top__DOT__cpu__DOT__ctrl_unit__DOT__write_enable;
        CData/*0:0*/ top__DOT__cpu__DOT__ctrl_unit__DOT__pc_to_reg;
        CData/*0:0*/ top__DOT__cpu__DOT__ctrl_unit__DOT__is_ecall;
        CData/*0:0*/ top__DOT__cpu__DOT__ctrl_unit__DOT__is_branch;
        CData/*0:0*/ top__DOT__cpu__DOT__ctrl_unit__DOT__is_jal;
        CData/*0:0*/ top__DOT__cpu__DOT__ctrl_unit__DOT__is_jalr;
        CData/*0:0*/ top__DOT__cpu__DOT__haltdetect__DOT__is_ecall;
        CData/*4:0*/ top__DOT__cpu__DOT__haltdetect__DOT__ID_EX_rd;
        CData/*0:0*/ top__DOT__cpu__DOT__haltdetect__DOT__is_halted;
        CData/*6:0*/ top__DOT__cpu__DOT__imm_gen__DOT__opcode;
        CData/*3:0*/ top__DOT__cpu__DOT__alu_ctrl_unit__DOT__alu_op;
        CData/*0:0*/ top__DOT__cpu__DOT__alu_ctrl_unit__DOT__func7;
        CData/*2:0*/ top__DOT__cpu__DOT__alu_ctrl_unit__DOT__func3;
        CData/*6:0*/ top__DOT__cpu__DOT__alu_ctrl_unit__DOT__opcode;
        CData/*1:0*/ top__DOT__cpu__DOT__rs1_mux__DOT__forwardA;
        CData/*0:0*/ top__DOT__cpu__DOT__rs1_mux__DOT__ID_EX_is_jal;
        CData/*1:0*/ top__DOT__cpu__DOT__rs2_mux__DOT__forwardB;
        CData/*0:0*/ top__DOT__cpu__DOT__rs2_mux__DOT__is_store;
        CData/*0:0*/ top__DOT__cpu__DOT__rs2_mux__DOT__ID_EX_is_jal;
        CData/*3:0*/ top__DOT__cpu__DOT__alu__DOT__alu_op;
        CData/*0:0*/ top__DOT__cpu__DOT__alu__DOT__alu_bcond;
        CData/*0:0*/ top__DOT__cpu__DOT__alumux__DOT__ALUSrc;
        CData/*0:0*/ top__DOT__cpu__DOT__is_correct__DOT__ID_EX_is_branch;
        CData/*0:0*/ top__DOT__cpu__DOT__is_correct__DOT__ID_EX_is_jal;
        CData/*0:0*/ top__DOT__cpu__DOT__is_correct__DOT__ID_EX_is_jalr;
        CData/*0:0*/ top__DOT__cpu__DOT__is_correct__DOT__predict_correct;
        CData/*0:0*/ top__DOT__cpu__DOT__make_pc__DOT__ID_EX_is_jal;
        CData/*0:0*/ top__DOT__cpu__DOT__make_pc__DOT__ID_EX_is_jalr;
        CData/*0:0*/ top__DOT__cpu__DOT__make_pc__DOT__ID_EX_is_branch;
        CData/*0:0*/ top__DOT__cpu__DOT__make_pc__DOT__alu_bcond;
        CData/*4:0*/ top__DOT__cpu__DOT__fwd_unit__DOT__ID_EX_rs1;
        CData/*4:0*/ top__DOT__cpu__DOT__fwd_unit__DOT__ID_EX_rs2;
        CData/*4:0*/ top__DOT__cpu__DOT__fwd_unit__DOT__EX_MEM_rd;
        CData/*0:0*/ top__DOT__cpu__DOT__fwd_unit__DOT__EX_MEM_reg_write;
        CData/*4:0*/ top__DOT__cpu__DOT__fwd_unit__DOT__MEM_WB_rd;
        CData/*0:0*/ top__DOT__cpu__DOT__fwd_unit__DOT__MEM_WB_reg_write;
        CData/*6:0*/ top__DOT__cpu__DOT__fwd_unit__DOT__opcode;
        CData/*1:0*/ top__DOT__cpu__DOT__fwd_unit__DOT__forwardA;
        CData/*1:0*/ top__DOT__cpu__DOT__fwd_unit__DOT__forwardB;
        CData/*6:0*/ top__DOT__cpu__DOT__hazard_detect_unit__DOT__opcode;
        CData/*0:0*/ top__DOT__cpu__DOT__hazard_detect_unit__DOT__ID_EX_MemRead;
        CData/*4:0*/ top__DOT__cpu__DOT__hazard_detect_unit__DOT__ID_EX_RegisterRd;
    };
    struct {
        CData/*4:0*/ top__DOT__cpu__DOT__hazard_detect_unit__DOT__IF_ID_RegisterRs1;
        CData/*4:0*/ top__DOT__cpu__DOT__hazard_detect_unit__DOT__IF_ID_RegisterRs2;
        CData/*0:0*/ top__DOT__cpu__DOT__hazard_detect_unit__DOT__ID_EX_reg_write;
        CData/*0:0*/ top__DOT__cpu__DOT__hazard_detect_unit__DOT__PCWrite;
        CData/*0:0*/ top__DOT__cpu__DOT__hazard_detect_unit__DOT__IF_ID_Write;
        CData/*0:0*/ top__DOT__cpu__DOT__hazard_detect_unit__DOT__signalmuxselect;
        CData/*0:0*/ top__DOT__cpu__DOT__dmem__DOT__reset;
        CData/*0:0*/ top__DOT__cpu__DOT__dmem__DOT__clk;
        CData/*0:0*/ top__DOT__cpu__DOT__dmem__DOT__mem_read;
        CData/*0:0*/ top__DOT__cpu__DOT__dmem__DOT__mem_write;
        CData/*0:0*/ top__DOT__cpu__DOT__d_mux__DOT__mem_to_reg;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactDidInit;
        CData/*0:0*/ __VactContinue;
        IData/*31:0*/ top__DOT__cpu__DOT__IF_ID_inst;
        IData/*31:0*/ top__DOT__cpu__DOT__ID_EX_inst;
        IData/*31:0*/ top__DOT__cpu__DOT__ID_EX_rs1_data;
        IData/*31:0*/ top__DOT__cpu__DOT__ID_EX_rs2_data;
        IData/*31:0*/ top__DOT__cpu__DOT__ID_EX_imm;
        IData/*31:0*/ top__DOT__cpu__DOT__EX_MEM_inst;
        IData/*31:0*/ top__DOT__cpu__DOT__EX_MEM_alu_out;
        IData/*31:0*/ top__DOT__cpu__DOT__EX_MEM_dmem_data;
        IData/*31:0*/ top__DOT__cpu__DOT__MEM_WB_inst;
        IData/*31:0*/ top__DOT__cpu__DOT__MEM_WB_mem_to_reg_src_1;
        IData/*31:0*/ top__DOT__cpu__DOT__MEM_WB_mem_to_reg_src_2;
        IData/*31:0*/ top__DOT__cpu__DOT__current_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__next_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__inst;
        IData/*31:0*/ top__DOT__cpu__DOT__rs1_dout;
        IData/*31:0*/ top__DOT__cpu__DOT__rs2_dout;
        IData/*31:0*/ top__DOT__cpu__DOT__imm_gen_out;
        IData/*31:0*/ top__DOT__cpu__DOT__alu_in_1;
        IData/*31:0*/ top__DOT__cpu__DOT__alu_in_2;
        IData/*31:0*/ top__DOT__cpu__DOT__alu_result;
        IData/*31:0*/ top__DOT__cpu__DOT__dout;
        IData/*31:0*/ top__DOT__cpu__DOT__mem_dread;
        IData/*31:0*/ top__DOT__cpu__DOT__forwarding_rs1;
        IData/*31:0*/ top__DOT__cpu__DOT__forwarding_rs2;
        IData/*31:0*/ top__DOT__cpu__DOT__forwarding_src;
        IData/*31:0*/ top__DOT__cpu__DOT__ID_EX_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__predict_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__IF_ID_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__IF_ID_predict_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__ID_EX_predict_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__new_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__pc__DOT__next_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__pc__DOT__current_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__BP__DOT__current_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__BP__DOT__ID_EX_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__BP__DOT__predict_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__BP__DOT__i;
        IData/*24:0*/ top__DOT__cpu__DOT__BP__DOT__tag;
        IData/*24:0*/ top__DOT__cpu__DOT__BP__DOT__EX_tag;
        IData/*31:0*/ top__DOT__cpu__DOT__pcmux__DOT__predict_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__pcmux__DOT__new_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__pcmux__DOT__next_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__imem__DOT__addr;
        IData/*31:0*/ top__DOT__cpu__DOT__imem__DOT__dout;
        IData/*31:0*/ top__DOT__cpu__DOT__imem__DOT__i;
        IData/*31:0*/ top__DOT__cpu__DOT__imem__DOT__imem_addr;
        IData/*31:0*/ top__DOT__cpu__DOT__reg_file__DOT__rd_din;
        IData/*31:0*/ top__DOT__cpu__DOT__reg_file__DOT__rs1_dout;
    };
    struct {
        IData/*31:0*/ top__DOT__cpu__DOT__reg_file__DOT__rs2_dout;
        IData/*31:0*/ top__DOT__cpu__DOT__reg_file__DOT__i;
        IData/*31:0*/ top__DOT__cpu__DOT__haltdetect__DOT__alu_result;
        IData/*31:0*/ top__DOT__cpu__DOT__imm_gen__DOT__part_of_inst;
        IData/*31:0*/ top__DOT__cpu__DOT__imm_gen__DOT__imm_gen_out;
        IData/*31:0*/ top__DOT__cpu__DOT__alu_ctrl_unit__DOT__inst;
        IData/*31:0*/ top__DOT__cpu__DOT__rs1_mux__DOT__rs1;
        IData/*31:0*/ top__DOT__cpu__DOT__rs1_mux__DOT__MEM_WB_dout;
        IData/*31:0*/ top__DOT__cpu__DOT__rs1_mux__DOT__EX_MEM_alu_out;
        IData/*31:0*/ top__DOT__cpu__DOT__rs1_mux__DOT__ID_EX_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__rs1_mux__DOT__forwarding_rs1;
        IData/*31:0*/ top__DOT__cpu__DOT__rs2_mux__DOT__rs2;
        IData/*31:0*/ top__DOT__cpu__DOT__rs2_mux__DOT__MEM_WB_dout;
        IData/*31:0*/ top__DOT__cpu__DOT__rs2_mux__DOT__EX_MEM_alu_out;
        IData/*31:0*/ top__DOT__cpu__DOT__rs2_mux__DOT__forwarding_rs2;
        IData/*31:0*/ top__DOT__cpu__DOT__rs2_mux__DOT__forwarding_src;
        IData/*31:0*/ top__DOT__cpu__DOT__alu__DOT__alu_in_1;
        IData/*31:0*/ top__DOT__cpu__DOT__alu__DOT__alu_in_2;
        IData/*31:0*/ top__DOT__cpu__DOT__alu__DOT__alu_result;
        IData/*31:0*/ top__DOT__cpu__DOT__alumux__DOT__rs2_dout;
        IData/*31:0*/ top__DOT__cpu__DOT__alumux__DOT__imm_gen_out;
        IData/*31:0*/ top__DOT__cpu__DOT__alumux__DOT__rs1;
        IData/*31:0*/ top__DOT__cpu__DOT__alumux__DOT__alu_in_2;
        IData/*31:0*/ top__DOT__cpu__DOT__alumux__DOT__alu_in_1;
        IData/*31:0*/ top__DOT__cpu__DOT__is_correct__DOT__ID_EX_predict_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__is_correct__DOT__new_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__make_pc__DOT__ID_EX_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__make_pc__DOT__ID_EX_imm;
        IData/*31:0*/ top__DOT__cpu__DOT__make_pc__DOT__ID_EX_rs1_data;
        IData/*31:0*/ top__DOT__cpu__DOT__make_pc__DOT__new_pc;
        IData/*31:0*/ top__DOT__cpu__DOT__dmem__DOT__addr;
        IData/*31:0*/ top__DOT__cpu__DOT__dmem__DOT__din;
        IData/*31:0*/ top__DOT__cpu__DOT__dmem__DOT__dout;
        IData/*31:0*/ top__DOT__cpu__DOT__dmem__DOT__i;
        IData/*31:0*/ top__DOT__cpu__DOT__dmem__DOT__dmem_addr;
        IData/*31:0*/ top__DOT__cpu__DOT__d_mux__DOT__dout;
        IData/*31:0*/ top__DOT__cpu__DOT__d_mux__DOT__addr;
        IData/*31:0*/ top__DOT__cpu__DOT__d_mux__DOT__mem_dread;
        IData/*31:0*/ __VactIterCount;
        VL_OUT(print_reg[32],31,0);
        VlUnpacked<IData/*31:0*/, 32> top__DOT__print_reg;
        VlUnpacked<IData/*31:0*/, 32> top__DOT__cpu__DOT__print_reg;
        VlUnpacked<IData/*24:0*/, 32> top__DOT__cpu__DOT__BP__DOT__tag_table;
        VlUnpacked<CData/*0:0*/, 32> top__DOT__cpu__DOT__BP__DOT__valid_table;
        VlUnpacked<IData/*31:0*/, 32> top__DOT__cpu__DOT__BP__DOT__BTB;
        VlUnpacked<IData/*31:0*/, 1024> top__DOT__cpu__DOT__imem__DOT__mem;
        VlUnpacked<IData/*31:0*/, 32> top__DOT__cpu__DOT__reg_file__DOT__print_reg;
        VlUnpacked<IData/*31:0*/, 32> top__DOT__cpu__DOT__reg_file__DOT__rf;
        VlUnpacked<IData/*31:0*/, 16384> top__DOT__cpu__DOT__dmem__DOT__mem;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // PARAMETERS
    static constexpr CData/*3:0*/ top__DOT__cpu__DOT__alu__DOT__ADD = 1U;
    static constexpr CData/*3:0*/ top__DOT__cpu__DOT__alu__DOT__SUB = 2U;
    static constexpr CData/*3:0*/ top__DOT__cpu__DOT__alu__DOT__SLL = 3U;
    static constexpr CData/*3:0*/ top__DOT__cpu__DOT__alu__DOT__XOR = 4U;
    static constexpr CData/*3:0*/ top__DOT__cpu__DOT__alu__DOT__SRL = 5U;
    static constexpr CData/*3:0*/ top__DOT__cpu__DOT__alu__DOT__OR = 6U;
    static constexpr CData/*3:0*/ top__DOT__cpu__DOT__alu__DOT__AND = 7U;
    static constexpr CData/*3:0*/ top__DOT__cpu__DOT__alu__DOT__BEQ = 8U;
    static constexpr CData/*3:0*/ top__DOT__cpu__DOT__alu__DOT__BNE = 9U;
    static constexpr CData/*3:0*/ top__DOT__cpu__DOT__alu__DOT__BLT = 0x0aU;
    static constexpr CData/*3:0*/ top__DOT__cpu__DOT__alu__DOT__BGE = 0x0bU;
    static constexpr IData/*31:0*/ top__DOT__cpu__DOT__imem__DOT__MEM_DEPTH = 0x00000400U;
    static constexpr IData/*31:0*/ top__DOT__cpu__DOT__dmem__DOT__MEM_DEPTH = 0x00004000U;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
