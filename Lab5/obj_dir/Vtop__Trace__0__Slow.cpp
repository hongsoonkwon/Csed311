// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+3,0,"is_halted",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("print_reg", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+4+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("top", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+36,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"is_halted",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("print_reg", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+39+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("cpu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+71,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+72,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+73,0,"is_halted",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("print_reg", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+74+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+106,0,"IF_ID_inst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+107,0,"ID_EX_inst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+108,0,"ID_EX_alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+109,0,"ID_EX_alu_src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+110,0,"ID_EX_mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+111,0,"ID_EX_mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+112,0,"ID_EX_mem_to_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+113,0,"ID_EX_reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+114,0,"ID_EX_is_halted",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+115,0,"ID_EX_rs1_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+116,0,"ID_EX_rs2_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+117,0,"ID_EX_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+118,0,"ID_EX_ALU_ctrl_unit_input",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+119,0,"ID_EX_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+120,0,"EX_MEM_inst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+121,0,"EX_MEM_mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+122,0,"EX_MEM_mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+123,0,"EX_MEM_is_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+124,0,"EX_MEM_mem_to_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+125,0,"EX_MEM_reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+126,0,"EX_MEM_is_halted",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+127,0,"EX_MEM_alu_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+128,0,"EX_MEM_dmem_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+129,0,"EX_MEM_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+130,0,"MEM_WB_inst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+131,0,"MEM_WB_mem_to_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+132,0,"MEM_WB_reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+133,0,"MEM_WB_is_halted",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+134,0,"MEM_WB_mem_to_reg_src_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+135,0,"MEM_WB_mem_to_reg_src_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+136,0,"MEM_WB_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+137,0,"current_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+138,0,"next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+139,0,"inst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+140,0,"rs1_dout",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+141,0,"rs2_dout",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+142,0,"imm_gen_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+143,0,"mem_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+144,0,"mem_to_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+145,0,"mem_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+146,0,"alu_src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+147,0,"write_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+148,0,"pc_to_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+149,0,"is_ecall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+150,0,"PCWrite",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+151,0,"IF_ID_Write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+152,0,"signalmuxselect",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+153,0,"alu_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+154,0,"alu_bcond",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+155,0,"alu_in_1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+156,0,"alu_in_2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+157,0,"alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+158,0,"dout",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+159,0,"mem_dread",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+160,0,"forwardA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+161,0,"forwardB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+162,0,"forwarding_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+163,0,"forwarding_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+164,0,"forwarding_src",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+165,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+166,0,"real_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+167,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+168,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+169,0,"halt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+170,0,"ID_EX_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+171,0,"predict_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+172,0,"IF_ID_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+173,0,"IF_ID_predict_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+174,0,"ID_EX_is_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+175,0,"ID_EX_is_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+176,0,"ID_EX_is_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+177,0,"ID_EX_predict_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+178,0,"is_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+179,0,"is_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+180,0,"is_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+181,0,"predict_correct",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+182,0,"new_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+183,0,"is_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+184,0,"is_output_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+185,0,"is_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+186,0,"is_input_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+187,0,"mem_rw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+188,0,"ID_EX_is_input_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+189,0,"ID_EX_mem_rw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+190,0,"EX_MEM_mem_rw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+191,0,"EX_MEM_is_input_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+192,0,"cache_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+193,0,"WB_reg_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("BP", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+194,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+195,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+196,0,"current_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+197,0,"ID_EX_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+198,0,"actual_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+199,0,"ID_EX_is_branch",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+200,0,"is_branch",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+201,0,"is_jal",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+202,0,"is_jalr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+203,0,"predict_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+204,0,"predicted_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+205,0,"tag_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+206,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("PHT_state", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+207+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 1,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+239,0,"BHSR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->pushPrefix("tag_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+240+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 24,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("valid_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBit(c+272+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("BTB", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+304+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+336,0,"index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+337,0,"tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+338,0,"EX_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+339,0,"EX_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+340,0,"entry",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+341,0,"EX_entry",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->popPrefix();
    tracep->pushPrefix("Cache", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+701,0,"LINE_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+702,0,"NUM_SETS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+702,0,"NUM_WAYS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+342,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+343,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+344,0,"is_input_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+345,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+346,0,"mem_rw",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+347,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+348,0,"is_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+349,0,"is_output_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+350,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+351,0,"is_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+703,0,"SETS_bits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+702,0,"LINE_bits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+352,0,"is_data_mem_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+353,0,"tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+354,0,"index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+355,0,"block_off",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+356,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+357,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+358,0,"temp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+359,0,"next_update_ways",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+360,0,"update_ways",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("data_bank", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declArray(c+361,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+365,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+369,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+373,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declArray(c+377,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+381,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+385,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+389,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declArray(c+393,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+397,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+401,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+405,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declArray(c+409,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+413,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+417,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+421,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("tag_bank", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+425,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+426,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+427,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+428,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+429,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+430,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+431,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+432,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+433,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+434,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+435,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+436,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+437,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+438,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+439,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBus(c+440,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("is_valid", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+441,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+442,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+443,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+444,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+445,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+446,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+447,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+448,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+449,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+450,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+451,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+452,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+453,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+454,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+455,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+456,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("is_dirty", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+457,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+458,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+459,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+460,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+461,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+462,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+463,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+464,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+465,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+466,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+467,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+468,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+469,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+470,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+471,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+472,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("LRU_rank", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+473,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+474,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+475,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+476,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+477,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+478,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+479,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+480,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+481,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+482,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+483,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+484,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+485,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+486,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+487,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+488,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->declBus(c+489,0,"current_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+490,0,"next_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declArray(c+491,0,"update_cache_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+495,0,"update_cache_flag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+496,0,"update_cache_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+497,0,"update_cache_dirty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+498,0,"update_LRU_rank",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+499,0,"hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+500,0,"request_arrived",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("data_mem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+704,0,"MEM_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+705,0,"DELAY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+701,0,"BLOCK_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+501,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+502,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+503,0,"is_input_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+504,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+505,0,"mem_read",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+506,0,"mem_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+507,0,"din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+511,0,"is_output_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+512,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+516,0,"mem_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+517,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+518,0,"delay_counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+519,0,"request_arrived",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("alu", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+520,0,"alu_op",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+521,0,"alu_in_1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+522,0,"alu_in_2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+523,0,"alu_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+524,0,"alu_bcond",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+706,0,"ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+707,0,"SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+708,0,"SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+709,0,"XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+710,0,"SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+711,0,"OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+712,0,"AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+713,0,"BEQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+714,0,"BNE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+715,0,"BLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+716,0,"BGE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("alu_ctrl_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+525,0,"inst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+526,0,"alu_op",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+527,0,"func7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+528,0,"func3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+529,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->popPrefix();
    tracep->pushPrefix("alumux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+530,0,"ALUSrc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+531,0,"rs2_dout",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+532,0,"imm_gen_out",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+533,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+534,0,"alu_in_2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+535,0,"alu_in_1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("ctrl_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+536,0,"opcode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+537,0,"mem_read",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+538,0,"mem_to_reg",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+539,0,"mem_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+540,0,"alu_src",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+541,0,"write_enable",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+542,0,"pc_to_reg",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+543,0,"is_ecall",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+544,0,"is_branch",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+545,0,"is_jal",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+546,0,"is_jalr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+547,0,"is_input_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+548,0,"mem_rw",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("d_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+549,0,"dout",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+550,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+551,0,"mem_to_reg",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+552,0,"mem_dread",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("fwd_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+553,0,"ID_EX_rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+554,0,"ID_EX_rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+555,0,"EX_MEM_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+556,0,"EX_MEM_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+557,0,"MEM_WB_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+558,0,"MEM_WB_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+559,0,"opcode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+560,0,"forwardA",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+561,0,"forwardB",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->popPrefix();
    tracep->pushPrefix("haltdetect", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+562,0,"is_ecall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+563,0,"alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+564,0,"ID_EX_rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+565,0,"is_halted",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("hazard_detect_unit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+566,0,"opcode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+567,0,"ID_EX_MemRead",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+568,0,"ID_EX_RegisterRd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+569,0,"IF_ID_RegisterRs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+570,0,"IF_ID_RegisterRs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+571,0,"ID_EX_reg_write",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+572,0,"PCWrite",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+573,0,"IF_ID_Write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+574,0,"signalmuxselect",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("imem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+704,0,"MEM_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+575,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+576,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+577,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+578,0,"dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+579,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+580,0,"imem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("imm_gen", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+581,0,"part_of_inst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+582,0,"imm_gen_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+583,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->popPrefix();
    tracep->pushPrefix("is_correct", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+584,0,"ID_EX_is_branch",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+585,0,"ID_EX_is_jal",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+586,0,"ID_EX_is_jalr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+587,0,"ID_EX_predict_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+588,0,"new_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+589,0,"predict_correct",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("make_pc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+590,0,"ID_EX_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+591,0,"ID_EX_imm",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+592,0,"ID_EX_rs1_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+593,0,"ID_EX_is_jal",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+594,0,"ID_EX_is_jalr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+595,0,"ID_EX_is_branch",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+596,0,"alu_bcond",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+597,0,"new_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("pc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+598,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+599,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+600,0,"next_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+601,0,"PCWrite",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+602,0,"cache_stall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+603,0,"current_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+604,0,"next_pc_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("pcmux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+605,0,"predict_correct",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+606,0,"predict_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+607,0,"new_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+608,0,"next_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("reg_file", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+609,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+610,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+611,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+612,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+613,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+614,0,"rd_din",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+615,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+616,0,"rs1_dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+617,0,"rs2_dout",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("print_reg", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+618+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+650,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("rf", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+651+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("regmux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+683,0,"is_ecall",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+684,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+685,0,"real_rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->popPrefix();
    tracep->pushPrefix("rs1_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+686,0,"forwardA",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+687,0,"rs1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+688,0,"MEM_WB_dout",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+689,0,"EX_MEM_alu_out",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+690,0,"ID_EX_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+691,0,"ID_EX_is_jal",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+692,0,"forwarding_rs1",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("rs2_mux", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+693,0,"forwardB",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+694,0,"is_store",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+695,0,"rs2",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+696,0,"MEM_WB_dout",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+697,0,"EX_MEM_alu_out",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+698,0,"ID_EX_is_jal",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+699,0,"forwarding_rs2",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+700,0,"forwarding_src",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtop___024root__trace_init_top(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_top\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtop___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtop___024root__trace_register(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_register\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtop___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtop___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtop___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtop___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_const_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtop___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_const_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+701,(0x10U),32);
    bufp->fullIData(oldp+702,(4U),32);
    bufp->fullIData(oldp+703,(2U),32);
    bufp->fullIData(oldp+704,(0x4000U),32);
    bufp->fullIData(oldp+705,(0x32U),32);
    bufp->fullCData(oldp+706,(1U),4);
    bufp->fullCData(oldp+707,(2U),4);
    bufp->fullCData(oldp+708,(3U),4);
    bufp->fullCData(oldp+709,(4U),4);
    bufp->fullCData(oldp+710,(5U),4);
    bufp->fullCData(oldp+711,(6U),4);
    bufp->fullCData(oldp+712,(7U),4);
    bufp->fullCData(oldp+713,(8U),4);
    bufp->fullCData(oldp+714,(9U),4);
    bufp->fullCData(oldp+715,(0xaU),4);
    bufp->fullCData(oldp+716,(0xbU),4);
}

VL_ATTR_COLD void Vtop___024root__trace_full_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtop___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop___024root__trace_full_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelfRef.reset));
    bufp->fullBit(oldp+2,(vlSelfRef.clk));
    bufp->fullBit(oldp+3,(vlSelfRef.is_halted));
    bufp->fullIData(oldp+4,(vlSelfRef.print_reg[0]),32);
    bufp->fullIData(oldp+5,(vlSelfRef.print_reg[1]),32);
    bufp->fullIData(oldp+6,(vlSelfRef.print_reg[2]),32);
    bufp->fullIData(oldp+7,(vlSelfRef.print_reg[3]),32);
    bufp->fullIData(oldp+8,(vlSelfRef.print_reg[4]),32);
    bufp->fullIData(oldp+9,(vlSelfRef.print_reg[5]),32);
    bufp->fullIData(oldp+10,(vlSelfRef.print_reg[6]),32);
    bufp->fullIData(oldp+11,(vlSelfRef.print_reg[7]),32);
    bufp->fullIData(oldp+12,(vlSelfRef.print_reg[8]),32);
    bufp->fullIData(oldp+13,(vlSelfRef.print_reg[9]),32);
    bufp->fullIData(oldp+14,(vlSelfRef.print_reg[10]),32);
    bufp->fullIData(oldp+15,(vlSelfRef.print_reg[11]),32);
    bufp->fullIData(oldp+16,(vlSelfRef.print_reg[12]),32);
    bufp->fullIData(oldp+17,(vlSelfRef.print_reg[13]),32);
    bufp->fullIData(oldp+18,(vlSelfRef.print_reg[14]),32);
    bufp->fullIData(oldp+19,(vlSelfRef.print_reg[15]),32);
    bufp->fullIData(oldp+20,(vlSelfRef.print_reg[16]),32);
    bufp->fullIData(oldp+21,(vlSelfRef.print_reg[17]),32);
    bufp->fullIData(oldp+22,(vlSelfRef.print_reg[18]),32);
    bufp->fullIData(oldp+23,(vlSelfRef.print_reg[19]),32);
    bufp->fullIData(oldp+24,(vlSelfRef.print_reg[20]),32);
    bufp->fullIData(oldp+25,(vlSelfRef.print_reg[21]),32);
    bufp->fullIData(oldp+26,(vlSelfRef.print_reg[22]),32);
    bufp->fullIData(oldp+27,(vlSelfRef.print_reg[23]),32);
    bufp->fullIData(oldp+28,(vlSelfRef.print_reg[24]),32);
    bufp->fullIData(oldp+29,(vlSelfRef.print_reg[25]),32);
    bufp->fullIData(oldp+30,(vlSelfRef.print_reg[26]),32);
    bufp->fullIData(oldp+31,(vlSelfRef.print_reg[27]),32);
    bufp->fullIData(oldp+32,(vlSelfRef.print_reg[28]),32);
    bufp->fullIData(oldp+33,(vlSelfRef.print_reg[29]),32);
    bufp->fullIData(oldp+34,(vlSelfRef.print_reg[30]),32);
    bufp->fullIData(oldp+35,(vlSelfRef.print_reg[31]),32);
    bufp->fullBit(oldp+36,(vlSelfRef.top__DOT__reset));
    bufp->fullBit(oldp+37,(vlSelfRef.top__DOT__clk));
    bufp->fullBit(oldp+38,(vlSelfRef.top__DOT__is_halted));
    bufp->fullIData(oldp+39,(vlSelfRef.top__DOT__print_reg[0]),32);
    bufp->fullIData(oldp+40,(vlSelfRef.top__DOT__print_reg[1]),32);
    bufp->fullIData(oldp+41,(vlSelfRef.top__DOT__print_reg[2]),32);
    bufp->fullIData(oldp+42,(vlSelfRef.top__DOT__print_reg[3]),32);
    bufp->fullIData(oldp+43,(vlSelfRef.top__DOT__print_reg[4]),32);
    bufp->fullIData(oldp+44,(vlSelfRef.top__DOT__print_reg[5]),32);
    bufp->fullIData(oldp+45,(vlSelfRef.top__DOT__print_reg[6]),32);
    bufp->fullIData(oldp+46,(vlSelfRef.top__DOT__print_reg[7]),32);
    bufp->fullIData(oldp+47,(vlSelfRef.top__DOT__print_reg[8]),32);
    bufp->fullIData(oldp+48,(vlSelfRef.top__DOT__print_reg[9]),32);
    bufp->fullIData(oldp+49,(vlSelfRef.top__DOT__print_reg[10]),32);
    bufp->fullIData(oldp+50,(vlSelfRef.top__DOT__print_reg[11]),32);
    bufp->fullIData(oldp+51,(vlSelfRef.top__DOT__print_reg[12]),32);
    bufp->fullIData(oldp+52,(vlSelfRef.top__DOT__print_reg[13]),32);
    bufp->fullIData(oldp+53,(vlSelfRef.top__DOT__print_reg[14]),32);
    bufp->fullIData(oldp+54,(vlSelfRef.top__DOT__print_reg[15]),32);
    bufp->fullIData(oldp+55,(vlSelfRef.top__DOT__print_reg[16]),32);
    bufp->fullIData(oldp+56,(vlSelfRef.top__DOT__print_reg[17]),32);
    bufp->fullIData(oldp+57,(vlSelfRef.top__DOT__print_reg[18]),32);
    bufp->fullIData(oldp+58,(vlSelfRef.top__DOT__print_reg[19]),32);
    bufp->fullIData(oldp+59,(vlSelfRef.top__DOT__print_reg[20]),32);
    bufp->fullIData(oldp+60,(vlSelfRef.top__DOT__print_reg[21]),32);
    bufp->fullIData(oldp+61,(vlSelfRef.top__DOT__print_reg[22]),32);
    bufp->fullIData(oldp+62,(vlSelfRef.top__DOT__print_reg[23]),32);
    bufp->fullIData(oldp+63,(vlSelfRef.top__DOT__print_reg[24]),32);
    bufp->fullIData(oldp+64,(vlSelfRef.top__DOT__print_reg[25]),32);
    bufp->fullIData(oldp+65,(vlSelfRef.top__DOT__print_reg[26]),32);
    bufp->fullIData(oldp+66,(vlSelfRef.top__DOT__print_reg[27]),32);
    bufp->fullIData(oldp+67,(vlSelfRef.top__DOT__print_reg[28]),32);
    bufp->fullIData(oldp+68,(vlSelfRef.top__DOT__print_reg[29]),32);
    bufp->fullIData(oldp+69,(vlSelfRef.top__DOT__print_reg[30]),32);
    bufp->fullIData(oldp+70,(vlSelfRef.top__DOT__print_reg[31]),32);
    bufp->fullBit(oldp+71,(vlSelfRef.top__DOT__cpu__DOT__reset));
    bufp->fullBit(oldp+72,(vlSelfRef.top__DOT__cpu__DOT__clk));
    bufp->fullBit(oldp+73,(vlSelfRef.top__DOT__cpu__DOT__is_halted));
    bufp->fullIData(oldp+74,(vlSelfRef.top__DOT__cpu__DOT__print_reg[0]),32);
    bufp->fullIData(oldp+75,(vlSelfRef.top__DOT__cpu__DOT__print_reg[1]),32);
    bufp->fullIData(oldp+76,(vlSelfRef.top__DOT__cpu__DOT__print_reg[2]),32);
    bufp->fullIData(oldp+77,(vlSelfRef.top__DOT__cpu__DOT__print_reg[3]),32);
    bufp->fullIData(oldp+78,(vlSelfRef.top__DOT__cpu__DOT__print_reg[4]),32);
    bufp->fullIData(oldp+79,(vlSelfRef.top__DOT__cpu__DOT__print_reg[5]),32);
    bufp->fullIData(oldp+80,(vlSelfRef.top__DOT__cpu__DOT__print_reg[6]),32);
    bufp->fullIData(oldp+81,(vlSelfRef.top__DOT__cpu__DOT__print_reg[7]),32);
    bufp->fullIData(oldp+82,(vlSelfRef.top__DOT__cpu__DOT__print_reg[8]),32);
    bufp->fullIData(oldp+83,(vlSelfRef.top__DOT__cpu__DOT__print_reg[9]),32);
    bufp->fullIData(oldp+84,(vlSelfRef.top__DOT__cpu__DOT__print_reg[10]),32);
    bufp->fullIData(oldp+85,(vlSelfRef.top__DOT__cpu__DOT__print_reg[11]),32);
    bufp->fullIData(oldp+86,(vlSelfRef.top__DOT__cpu__DOT__print_reg[12]),32);
    bufp->fullIData(oldp+87,(vlSelfRef.top__DOT__cpu__DOT__print_reg[13]),32);
    bufp->fullIData(oldp+88,(vlSelfRef.top__DOT__cpu__DOT__print_reg[14]),32);
    bufp->fullIData(oldp+89,(vlSelfRef.top__DOT__cpu__DOT__print_reg[15]),32);
    bufp->fullIData(oldp+90,(vlSelfRef.top__DOT__cpu__DOT__print_reg[16]),32);
    bufp->fullIData(oldp+91,(vlSelfRef.top__DOT__cpu__DOT__print_reg[17]),32);
    bufp->fullIData(oldp+92,(vlSelfRef.top__DOT__cpu__DOT__print_reg[18]),32);
    bufp->fullIData(oldp+93,(vlSelfRef.top__DOT__cpu__DOT__print_reg[19]),32);
    bufp->fullIData(oldp+94,(vlSelfRef.top__DOT__cpu__DOT__print_reg[20]),32);
    bufp->fullIData(oldp+95,(vlSelfRef.top__DOT__cpu__DOT__print_reg[21]),32);
    bufp->fullIData(oldp+96,(vlSelfRef.top__DOT__cpu__DOT__print_reg[22]),32);
    bufp->fullIData(oldp+97,(vlSelfRef.top__DOT__cpu__DOT__print_reg[23]),32);
    bufp->fullIData(oldp+98,(vlSelfRef.top__DOT__cpu__DOT__print_reg[24]),32);
    bufp->fullIData(oldp+99,(vlSelfRef.top__DOT__cpu__DOT__print_reg[25]),32);
    bufp->fullIData(oldp+100,(vlSelfRef.top__DOT__cpu__DOT__print_reg[26]),32);
    bufp->fullIData(oldp+101,(vlSelfRef.top__DOT__cpu__DOT__print_reg[27]),32);
    bufp->fullIData(oldp+102,(vlSelfRef.top__DOT__cpu__DOT__print_reg[28]),32);
    bufp->fullIData(oldp+103,(vlSelfRef.top__DOT__cpu__DOT__print_reg[29]),32);
    bufp->fullIData(oldp+104,(vlSelfRef.top__DOT__cpu__DOT__print_reg[30]),32);
    bufp->fullIData(oldp+105,(vlSelfRef.top__DOT__cpu__DOT__print_reg[31]),32);
    bufp->fullIData(oldp+106,(vlSelfRef.top__DOT__cpu__DOT__IF_ID_inst),32);
    bufp->fullIData(oldp+107,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_inst),32);
    bufp->fullCData(oldp+108,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_op),4);
    bufp->fullBit(oldp+109,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_alu_src));
    bufp->fullBit(oldp+110,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_mem_write));
    bufp->fullBit(oldp+111,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_mem_read));
    bufp->fullBit(oldp+112,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_mem_to_reg));
    bufp->fullBit(oldp+113,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_reg_write));
    bufp->fullBit(oldp+114,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_halted));
    bufp->fullIData(oldp+115,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rs1_data),32);
    bufp->fullIData(oldp+116,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rs2_data),32);
    bufp->fullIData(oldp+117,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_imm),32);
    bufp->fullCData(oldp+118,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_ALU_ctrl_unit_input),4);
    bufp->fullCData(oldp+119,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_rd),5);
    bufp->fullIData(oldp+120,(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_inst),32);
    bufp->fullBit(oldp+121,(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_mem_write));
    bufp->fullBit(oldp+122,(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_mem_read));
    bufp->fullBit(oldp+123,(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_is_branch));
    bufp->fullBit(oldp+124,(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_mem_to_reg));
    bufp->fullBit(oldp+125,(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_reg_write));
    bufp->fullBit(oldp+126,(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_is_halted));
    bufp->fullIData(oldp+127,(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_alu_out),32);
    bufp->fullIData(oldp+128,(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_dmem_data),32);
    bufp->fullCData(oldp+129,(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_rd),5);
    bufp->fullIData(oldp+130,(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_inst),32);
    bufp->fullBit(oldp+131,(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_mem_to_reg));
    bufp->fullBit(oldp+132,(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_reg_write));
    bufp->fullBit(oldp+133,(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_is_halted));
    bufp->fullIData(oldp+134,(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_mem_to_reg_src_1),32);
    bufp->fullIData(oldp+135,(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_mem_to_reg_src_2),32);
    bufp->fullCData(oldp+136,(vlSelfRef.top__DOT__cpu__DOT__MEM_WB_rd),5);
    bufp->fullIData(oldp+137,(vlSelfRef.top__DOT__cpu__DOT__current_pc),32);
    bufp->fullIData(oldp+138,(vlSelfRef.top__DOT__cpu__DOT__next_pc),32);
    bufp->fullIData(oldp+139,(vlSelfRef.top__DOT__cpu__DOT__inst),32);
    bufp->fullIData(oldp+140,(vlSelfRef.top__DOT__cpu__DOT__rs1_dout),32);
    bufp->fullIData(oldp+141,(vlSelfRef.top__DOT__cpu__DOT__rs2_dout),32);
    bufp->fullIData(oldp+142,(vlSelfRef.top__DOT__cpu__DOT__imm_gen_out),32);
    bufp->fullBit(oldp+143,(vlSelfRef.top__DOT__cpu__DOT__mem_read));
    bufp->fullBit(oldp+144,(vlSelfRef.top__DOT__cpu__DOT__mem_to_reg));
    bufp->fullBit(oldp+145,(vlSelfRef.top__DOT__cpu__DOT__mem_write));
    bufp->fullBit(oldp+146,(vlSelfRef.top__DOT__cpu__DOT__alu_src));
    bufp->fullBit(oldp+147,(vlSelfRef.top__DOT__cpu__DOT__write_enable));
    bufp->fullBit(oldp+148,(vlSelfRef.top__DOT__cpu__DOT__pc_to_reg));
    bufp->fullBit(oldp+149,(vlSelfRef.top__DOT__cpu__DOT__is_ecall));
    bufp->fullBit(oldp+150,(vlSelfRef.top__DOT__cpu__DOT__PCWrite));
    bufp->fullBit(oldp+151,(vlSelfRef.top__DOT__cpu__DOT__IF_ID_Write));
    bufp->fullBit(oldp+152,(vlSelfRef.top__DOT__cpu__DOT__signalmuxselect));
    bufp->fullCData(oldp+153,(vlSelfRef.top__DOT__cpu__DOT__alu_op),4);
    bufp->fullBit(oldp+154,(vlSelfRef.top__DOT__cpu__DOT__alu_bcond));
    bufp->fullIData(oldp+155,(vlSelfRef.top__DOT__cpu__DOT__alu_in_1),32);
    bufp->fullIData(oldp+156,(vlSelfRef.top__DOT__cpu__DOT__alu_in_2),32);
    bufp->fullIData(oldp+157,(vlSelfRef.top__DOT__cpu__DOT__alu_result),32);
    bufp->fullIData(oldp+158,(vlSelfRef.top__DOT__cpu__DOT__dout),32);
    bufp->fullIData(oldp+159,(vlSelfRef.top__DOT__cpu__DOT__mem_dread),32);
    bufp->fullCData(oldp+160,(vlSelfRef.top__DOT__cpu__DOT__forwardA),2);
    bufp->fullCData(oldp+161,(vlSelfRef.top__DOT__cpu__DOT__forwardB),2);
    bufp->fullIData(oldp+162,(vlSelfRef.top__DOT__cpu__DOT__forwarding_rs1),32);
    bufp->fullIData(oldp+163,(vlSelfRef.top__DOT__cpu__DOT__forwarding_rs2),32);
    bufp->fullIData(oldp+164,(vlSelfRef.top__DOT__cpu__DOT__forwarding_src),32);
    bufp->fullCData(oldp+165,(vlSelfRef.top__DOT__cpu__DOT__rs1),5);
    bufp->fullCData(oldp+166,(vlSelfRef.top__DOT__cpu__DOT__real_rs1),5);
    bufp->fullCData(oldp+167,(vlSelfRef.top__DOT__cpu__DOT__rs2),5);
    bufp->fullCData(oldp+168,(vlSelfRef.top__DOT__cpu__DOT__rd),5);
    bufp->fullBit(oldp+169,(vlSelfRef.top__DOT__cpu__DOT__halt));
    bufp->fullIData(oldp+170,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_pc),32);
    bufp->fullIData(oldp+171,(vlSelfRef.top__DOT__cpu__DOT__predict_pc),32);
    bufp->fullIData(oldp+172,(vlSelfRef.top__DOT__cpu__DOT__IF_ID_pc),32);
    bufp->fullIData(oldp+173,(vlSelfRef.top__DOT__cpu__DOT__IF_ID_predict_pc),32);
    bufp->fullBit(oldp+174,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_branch));
    bufp->fullBit(oldp+175,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jal));
    bufp->fullBit(oldp+176,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_jalr));
    bufp->fullIData(oldp+177,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_predict_pc),32);
    bufp->fullBit(oldp+178,(vlSelfRef.top__DOT__cpu__DOT__is_branch));
    bufp->fullBit(oldp+179,(vlSelfRef.top__DOT__cpu__DOT__is_jal));
    bufp->fullBit(oldp+180,(vlSelfRef.top__DOT__cpu__DOT__is_jalr));
    bufp->fullBit(oldp+181,(vlSelfRef.top__DOT__cpu__DOT__predict_correct));
    bufp->fullIData(oldp+182,(vlSelfRef.top__DOT__cpu__DOT__new_pc),32);
    bufp->fullBit(oldp+183,(vlSelfRef.top__DOT__cpu__DOT__is_ready));
    bufp->fullBit(oldp+184,(vlSelfRef.top__DOT__cpu__DOT__is_output_valid));
    bufp->fullBit(oldp+185,(vlSelfRef.top__DOT__cpu__DOT__is_hit));
    bufp->fullBit(oldp+186,(vlSelfRef.top__DOT__cpu__DOT__is_input_valid));
    bufp->fullBit(oldp+187,(vlSelfRef.top__DOT__cpu__DOT__mem_rw));
    bufp->fullBit(oldp+188,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_is_input_valid));
    bufp->fullBit(oldp+189,(vlSelfRef.top__DOT__cpu__DOT__ID_EX_mem_rw));
    bufp->fullBit(oldp+190,(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_mem_rw));
    bufp->fullBit(oldp+191,(vlSelfRef.top__DOT__cpu__DOT__EX_MEM_is_input_valid));
    bufp->fullBit(oldp+192,(vlSelfRef.top__DOT__cpu__DOT__cache_stall));
    bufp->fullBit(oldp+193,(vlSelfRef.top__DOT__cpu__DOT__WB_reg_write));
    bufp->fullBit(oldp+194,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__clk));
    bufp->fullBit(oldp+195,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__reset));
    bufp->fullIData(oldp+196,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__current_pc),32);
    bufp->fullIData(oldp+197,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__ID_EX_pc),32);
    bufp->fullBit(oldp+198,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__actual_taken));
    bufp->fullBit(oldp+199,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__ID_EX_is_branch));
    bufp->fullBit(oldp+200,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__is_branch));
    bufp->fullBit(oldp+201,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__is_jal));
    bufp->fullBit(oldp+202,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__is_jalr));
    bufp->fullIData(oldp+203,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__predict_pc),32);
    bufp->fullBit(oldp+204,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__predicted_taken));
    bufp->fullBit(oldp+205,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_hit));
    bufp->fullIData(oldp+206,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__i),32);
    bufp->fullCData(oldp+207,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[0]),2);
    bufp->fullCData(oldp+208,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[1]),2);
    bufp->fullCData(oldp+209,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[2]),2);
    bufp->fullCData(oldp+210,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[3]),2);
    bufp->fullCData(oldp+211,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[4]),2);
    bufp->fullCData(oldp+212,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[5]),2);
    bufp->fullCData(oldp+213,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[6]),2);
    bufp->fullCData(oldp+214,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[7]),2);
    bufp->fullCData(oldp+215,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[8]),2);
    bufp->fullCData(oldp+216,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[9]),2);
    bufp->fullCData(oldp+217,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[10]),2);
    bufp->fullCData(oldp+218,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[11]),2);
    bufp->fullCData(oldp+219,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[12]),2);
    bufp->fullCData(oldp+220,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[13]),2);
    bufp->fullCData(oldp+221,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[14]),2);
    bufp->fullCData(oldp+222,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[15]),2);
    bufp->fullCData(oldp+223,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[16]),2);
    bufp->fullCData(oldp+224,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[17]),2);
    bufp->fullCData(oldp+225,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[18]),2);
    bufp->fullCData(oldp+226,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[19]),2);
    bufp->fullCData(oldp+227,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[20]),2);
    bufp->fullCData(oldp+228,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[21]),2);
    bufp->fullCData(oldp+229,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[22]),2);
    bufp->fullCData(oldp+230,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[23]),2);
    bufp->fullCData(oldp+231,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[24]),2);
    bufp->fullCData(oldp+232,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[25]),2);
    bufp->fullCData(oldp+233,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[26]),2);
    bufp->fullCData(oldp+234,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[27]),2);
    bufp->fullCData(oldp+235,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[28]),2);
    bufp->fullCData(oldp+236,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[29]),2);
    bufp->fullCData(oldp+237,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[30]),2);
    bufp->fullCData(oldp+238,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__PHT_state[31]),2);
    bufp->fullCData(oldp+239,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BHSR),5);
    bufp->fullIData(oldp+240,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[0]),25);
    bufp->fullIData(oldp+241,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[1]),25);
    bufp->fullIData(oldp+242,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[2]),25);
    bufp->fullIData(oldp+243,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[3]),25);
    bufp->fullIData(oldp+244,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[4]),25);
    bufp->fullIData(oldp+245,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[5]),25);
    bufp->fullIData(oldp+246,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[6]),25);
    bufp->fullIData(oldp+247,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[7]),25);
    bufp->fullIData(oldp+248,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[8]),25);
    bufp->fullIData(oldp+249,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[9]),25);
    bufp->fullIData(oldp+250,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[10]),25);
    bufp->fullIData(oldp+251,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[11]),25);
    bufp->fullIData(oldp+252,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[12]),25);
    bufp->fullIData(oldp+253,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[13]),25);
    bufp->fullIData(oldp+254,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[14]),25);
    bufp->fullIData(oldp+255,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[15]),25);
    bufp->fullIData(oldp+256,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[16]),25);
    bufp->fullIData(oldp+257,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[17]),25);
    bufp->fullIData(oldp+258,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[18]),25);
    bufp->fullIData(oldp+259,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[19]),25);
    bufp->fullIData(oldp+260,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[20]),25);
    bufp->fullIData(oldp+261,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[21]),25);
    bufp->fullIData(oldp+262,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[22]),25);
    bufp->fullIData(oldp+263,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[23]),25);
    bufp->fullIData(oldp+264,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[24]),25);
    bufp->fullIData(oldp+265,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[25]),25);
    bufp->fullIData(oldp+266,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[26]),25);
    bufp->fullIData(oldp+267,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[27]),25);
    bufp->fullIData(oldp+268,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[28]),25);
    bufp->fullIData(oldp+269,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[29]),25);
    bufp->fullIData(oldp+270,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[30]),25);
    bufp->fullIData(oldp+271,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag_table[31]),25);
    bufp->fullBit(oldp+272,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[0]));
    bufp->fullBit(oldp+273,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[1]));
    bufp->fullBit(oldp+274,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[2]));
    bufp->fullBit(oldp+275,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[3]));
    bufp->fullBit(oldp+276,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[4]));
    bufp->fullBit(oldp+277,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[5]));
    bufp->fullBit(oldp+278,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[6]));
    bufp->fullBit(oldp+279,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[7]));
    bufp->fullBit(oldp+280,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[8]));
    bufp->fullBit(oldp+281,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[9]));
    bufp->fullBit(oldp+282,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[10]));
    bufp->fullBit(oldp+283,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[11]));
    bufp->fullBit(oldp+284,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[12]));
    bufp->fullBit(oldp+285,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[13]));
    bufp->fullBit(oldp+286,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[14]));
    bufp->fullBit(oldp+287,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[15]));
    bufp->fullBit(oldp+288,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[16]));
    bufp->fullBit(oldp+289,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[17]));
    bufp->fullBit(oldp+290,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[18]));
    bufp->fullBit(oldp+291,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[19]));
    bufp->fullBit(oldp+292,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[20]));
    bufp->fullBit(oldp+293,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[21]));
    bufp->fullBit(oldp+294,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[22]));
    bufp->fullBit(oldp+295,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[23]));
    bufp->fullBit(oldp+296,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[24]));
    bufp->fullBit(oldp+297,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[25]));
    bufp->fullBit(oldp+298,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[26]));
    bufp->fullBit(oldp+299,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[27]));
    bufp->fullBit(oldp+300,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[28]));
    bufp->fullBit(oldp+301,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[29]));
    bufp->fullBit(oldp+302,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[30]));
    bufp->fullBit(oldp+303,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__valid_table[31]));
    bufp->fullIData(oldp+304,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[0]),32);
    bufp->fullIData(oldp+305,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[1]),32);
    bufp->fullIData(oldp+306,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[2]),32);
    bufp->fullIData(oldp+307,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[3]),32);
    bufp->fullIData(oldp+308,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[4]),32);
    bufp->fullIData(oldp+309,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[5]),32);
    bufp->fullIData(oldp+310,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[6]),32);
    bufp->fullIData(oldp+311,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[7]),32);
    bufp->fullIData(oldp+312,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[8]),32);
    bufp->fullIData(oldp+313,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[9]),32);
    bufp->fullIData(oldp+314,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[10]),32);
    bufp->fullIData(oldp+315,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[11]),32);
    bufp->fullIData(oldp+316,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[12]),32);
    bufp->fullIData(oldp+317,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[13]),32);
    bufp->fullIData(oldp+318,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[14]),32);
    bufp->fullIData(oldp+319,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[15]),32);
    bufp->fullIData(oldp+320,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[16]),32);
    bufp->fullIData(oldp+321,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[17]),32);
    bufp->fullIData(oldp+322,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[18]),32);
    bufp->fullIData(oldp+323,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[19]),32);
    bufp->fullIData(oldp+324,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[20]),32);
    bufp->fullIData(oldp+325,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[21]),32);
    bufp->fullIData(oldp+326,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[22]),32);
    bufp->fullIData(oldp+327,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[23]),32);
    bufp->fullIData(oldp+328,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[24]),32);
    bufp->fullIData(oldp+329,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[25]),32);
    bufp->fullIData(oldp+330,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[26]),32);
    bufp->fullIData(oldp+331,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[27]),32);
    bufp->fullIData(oldp+332,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[28]),32);
    bufp->fullIData(oldp+333,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[29]),32);
    bufp->fullIData(oldp+334,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[30]),32);
    bufp->fullIData(oldp+335,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__BTB[31]),32);
    bufp->fullCData(oldp+336,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__index),5);
    bufp->fullIData(oldp+337,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__tag),25);
    bufp->fullCData(oldp+338,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__EX_index),5);
    bufp->fullIData(oldp+339,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__EX_tag),25);
    bufp->fullCData(oldp+340,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__entry),5);
    bufp->fullCData(oldp+341,(vlSelfRef.top__DOT__cpu__DOT__BP__DOT__EX_entry),5);
    bufp->fullBit(oldp+342,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__reset));
    bufp->fullBit(oldp+343,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__clk));
    bufp->fullBit(oldp+344,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_input_valid));
    bufp->fullIData(oldp+345,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__addr),32);
    bufp->fullBit(oldp+346,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__mem_rw));
    bufp->fullIData(oldp+347,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__din),32);
    bufp->fullBit(oldp+348,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_ready));
    bufp->fullBit(oldp+349,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_output_valid));
    bufp->fullIData(oldp+350,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__dout),32);
    bufp->fullBit(oldp+351,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_hit));
    bufp->fullBit(oldp+352,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_data_mem_ready));
    bufp->fullIData(oldp+353,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag),26);
    bufp->fullCData(oldp+354,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__index),2);
    bufp->fullCData(oldp+355,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__block_off),2);
    bufp->fullIData(oldp+356,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__i),32);
    bufp->fullIData(oldp+357,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__j),32);
    bufp->fullIData(oldp+358,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__temp),32);
    bufp->fullIData(oldp+359,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_update_ways),32);
    bufp->fullIData(oldp+360,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_ways),32);
    bufp->fullWData(oldp+361,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [0U][0U]),128);
    bufp->fullWData(oldp+365,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [0U][1U]),128);
    bufp->fullWData(oldp+369,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [0U][2U]),128);
    bufp->fullWData(oldp+373,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [0U][3U]),128);
    bufp->fullWData(oldp+377,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [1U][0U]),128);
    bufp->fullWData(oldp+381,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [1U][1U]),128);
    bufp->fullWData(oldp+385,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [1U][2U]),128);
    bufp->fullWData(oldp+389,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [1U][3U]),128);
    bufp->fullWData(oldp+393,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [2U][0U]),128);
    bufp->fullWData(oldp+397,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [2U][1U]),128);
    bufp->fullWData(oldp+401,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [2U][2U]),128);
    bufp->fullWData(oldp+405,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [2U][3U]),128);
    bufp->fullWData(oldp+409,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [3U][0U]),128);
    bufp->fullWData(oldp+413,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [3U][1U]),128);
    bufp->fullWData(oldp+417,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [3U][2U]),128);
    bufp->fullWData(oldp+421,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_bank
                              [3U][3U]),128);
    bufp->fullIData(oldp+425,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [0U][0U]),26);
    bufp->fullIData(oldp+426,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [0U][1U]),26);
    bufp->fullIData(oldp+427,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [0U][2U]),26);
    bufp->fullIData(oldp+428,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [0U][3U]),26);
    bufp->fullIData(oldp+429,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [1U][0U]),26);
    bufp->fullIData(oldp+430,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [1U][1U]),26);
    bufp->fullIData(oldp+431,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [1U][2U]),26);
    bufp->fullIData(oldp+432,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [1U][3U]),26);
    bufp->fullIData(oldp+433,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [2U][0U]),26);
    bufp->fullIData(oldp+434,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [2U][1U]),26);
    bufp->fullIData(oldp+435,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [2U][2U]),26);
    bufp->fullIData(oldp+436,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [2U][3U]),26);
    bufp->fullIData(oldp+437,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [3U][0U]),26);
    bufp->fullIData(oldp+438,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [3U][1U]),26);
    bufp->fullIData(oldp+439,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [3U][2U]),26);
    bufp->fullIData(oldp+440,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__tag_bank
                              [3U][3U]),26);
    bufp->fullBit(oldp+441,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [0U][0U]));
    bufp->fullBit(oldp+442,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [0U][1U]));
    bufp->fullBit(oldp+443,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [0U][2U]));
    bufp->fullBit(oldp+444,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [0U][3U]));
    bufp->fullBit(oldp+445,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [1U][0U]));
    bufp->fullBit(oldp+446,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [1U][1U]));
    bufp->fullBit(oldp+447,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [1U][2U]));
    bufp->fullBit(oldp+448,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [1U][3U]));
    bufp->fullBit(oldp+449,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [2U][0U]));
    bufp->fullBit(oldp+450,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [2U][1U]));
    bufp->fullBit(oldp+451,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [2U][2U]));
    bufp->fullBit(oldp+452,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [2U][3U]));
    bufp->fullBit(oldp+453,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [3U][0U]));
    bufp->fullBit(oldp+454,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [3U][1U]));
    bufp->fullBit(oldp+455,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [3U][2U]));
    bufp->fullBit(oldp+456,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_valid
                            [3U][3U]));
    bufp->fullBit(oldp+457,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [0U][0U]));
    bufp->fullBit(oldp+458,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [0U][1U]));
    bufp->fullBit(oldp+459,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [0U][2U]));
    bufp->fullBit(oldp+460,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [0U][3U]));
    bufp->fullBit(oldp+461,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [1U][0U]));
    bufp->fullBit(oldp+462,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [1U][1U]));
    bufp->fullBit(oldp+463,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [1U][2U]));
    bufp->fullBit(oldp+464,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [1U][3U]));
    bufp->fullBit(oldp+465,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [2U][0U]));
    bufp->fullBit(oldp+466,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [2U][1U]));
    bufp->fullBit(oldp+467,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [2U][2U]));
    bufp->fullBit(oldp+468,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [2U][3U]));
    bufp->fullBit(oldp+469,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [3U][0U]));
    bufp->fullBit(oldp+470,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [3U][1U]));
    bufp->fullBit(oldp+471,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [3U][2U]));
    bufp->fullBit(oldp+472,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__is_dirty
                            [3U][3U]));
    bufp->fullIData(oldp+473,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [0U][0U]),32);
    bufp->fullIData(oldp+474,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [0U][1U]),32);
    bufp->fullIData(oldp+475,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [0U][2U]),32);
    bufp->fullIData(oldp+476,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [0U][3U]),32);
    bufp->fullIData(oldp+477,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [1U][0U]),32);
    bufp->fullIData(oldp+478,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [1U][1U]),32);
    bufp->fullIData(oldp+479,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [1U][2U]),32);
    bufp->fullIData(oldp+480,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [1U][3U]),32);
    bufp->fullIData(oldp+481,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [2U][0U]),32);
    bufp->fullIData(oldp+482,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [2U][1U]),32);
    bufp->fullIData(oldp+483,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [2U][2U]),32);
    bufp->fullIData(oldp+484,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [2U][3U]),32);
    bufp->fullIData(oldp+485,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [3U][0U]),32);
    bufp->fullIData(oldp+486,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [3U][1U]),32);
    bufp->fullIData(oldp+487,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [3U][2U]),32);
    bufp->fullIData(oldp+488,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__LRU_rank
                              [3U][3U]),32);
    bufp->fullCData(oldp+489,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__current_state),3);
    bufp->fullCData(oldp+490,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__next_state),3);
    bufp->fullWData(oldp+491,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_data),128);
    bufp->fullBit(oldp+495,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_flag));
    bufp->fullBit(oldp+496,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_valid));
    bufp->fullBit(oldp+497,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_cache_dirty));
    bufp->fullBit(oldp+498,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__update_LRU_rank));
    bufp->fullBit(oldp+499,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__hit));
    bufp->fullBit(oldp+500,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__request_arrived));
    bufp->fullBit(oldp+501,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__reset));
    bufp->fullBit(oldp+502,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__clk));
    bufp->fullBit(oldp+503,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__is_input_valid));
    bufp->fullIData(oldp+504,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__addr),32);
    bufp->fullBit(oldp+505,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem_read));
    bufp->fullBit(oldp+506,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem_write));
    bufp->fullWData(oldp+507,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__din),128);
    bufp->fullBit(oldp+511,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__is_output_valid));
    bufp->fullWData(oldp+512,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__dout),128);
    bufp->fullBit(oldp+516,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__mem_ready));
    bufp->fullIData(oldp+517,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__i),32);
    bufp->fullIData(oldp+518,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__delay_counter),32);
    bufp->fullBit(oldp+519,(vlSelfRef.top__DOT__cpu__DOT__Cache__DOT__data_mem__DOT__request_arrived));
    bufp->fullCData(oldp+520,(vlSelfRef.top__DOT__cpu__DOT__alu__DOT__alu_op),4);
    bufp->fullIData(oldp+521,(vlSelfRef.top__DOT__cpu__DOT__alu__DOT__alu_in_1),32);
    bufp->fullIData(oldp+522,(vlSelfRef.top__DOT__cpu__DOT__alu__DOT__alu_in_2),32);
    bufp->fullIData(oldp+523,(vlSelfRef.top__DOT__cpu__DOT__alu__DOT__alu_result),32);
    bufp->fullBit(oldp+524,(vlSelfRef.top__DOT__cpu__DOT__alu__DOT__alu_bcond));
    bufp->fullIData(oldp+525,(vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__inst),32);
    bufp->fullCData(oldp+526,(vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__alu_op),4);
    bufp->fullBit(oldp+527,(vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__func7));
    bufp->fullCData(oldp+528,(vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__func3),3);
    bufp->fullCData(oldp+529,(vlSelfRef.top__DOT__cpu__DOT__alu_ctrl_unit__DOT__opcode),7);
    bufp->fullBit(oldp+530,(vlSelfRef.top__DOT__cpu__DOT__alumux__DOT__ALUSrc));
    bufp->fullIData(oldp+531,(vlSelfRef.top__DOT__cpu__DOT__alumux__DOT__rs2_dout),32);
    bufp->fullIData(oldp+532,(vlSelfRef.top__DOT__cpu__DOT__alumux__DOT__imm_gen_out),32);
    bufp->fullIData(oldp+533,(vlSelfRef.top__DOT__cpu__DOT__alumux__DOT__rs1),32);
    bufp->fullIData(oldp+534,(vlSelfRef.top__DOT__cpu__DOT__alumux__DOT__alu_in_2),32);
    bufp->fullIData(oldp+535,(vlSelfRef.top__DOT__cpu__DOT__alumux__DOT__alu_in_1),32);
    bufp->fullCData(oldp+536,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__opcode),7);
    bufp->fullBit(oldp+537,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__mem_read));
    bufp->fullBit(oldp+538,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__mem_to_reg));
    bufp->fullBit(oldp+539,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__mem_write));
    bufp->fullBit(oldp+540,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__alu_src));
    bufp->fullBit(oldp+541,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__write_enable));
    bufp->fullBit(oldp+542,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__pc_to_reg));
    bufp->fullBit(oldp+543,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__is_ecall));
    bufp->fullBit(oldp+544,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__is_branch));
    bufp->fullBit(oldp+545,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__is_jal));
    bufp->fullBit(oldp+546,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__is_jalr));
    bufp->fullBit(oldp+547,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__is_input_valid));
    bufp->fullBit(oldp+548,(vlSelfRef.top__DOT__cpu__DOT__ctrl_unit__DOT__mem_rw));
    bufp->fullIData(oldp+549,(vlSelfRef.top__DOT__cpu__DOT__d_mux__DOT__dout),32);
    bufp->fullIData(oldp+550,(vlSelfRef.top__DOT__cpu__DOT__d_mux__DOT__addr),32);
    bufp->fullBit(oldp+551,(vlSelfRef.top__DOT__cpu__DOT__d_mux__DOT__mem_to_reg));
    bufp->fullIData(oldp+552,(vlSelfRef.top__DOT__cpu__DOT__d_mux__DOT__mem_dread),32);
    bufp->fullCData(oldp+553,(vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__ID_EX_rs1),5);
    bufp->fullCData(oldp+554,(vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__ID_EX_rs2),5);
    bufp->fullCData(oldp+555,(vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__EX_MEM_rd),5);
    bufp->fullBit(oldp+556,(vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__EX_MEM_reg_write));
    bufp->fullCData(oldp+557,(vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__MEM_WB_rd),5);
    bufp->fullBit(oldp+558,(vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__MEM_WB_reg_write));
    bufp->fullCData(oldp+559,(vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__opcode),7);
    bufp->fullCData(oldp+560,(vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__forwardA),2);
    bufp->fullCData(oldp+561,(vlSelfRef.top__DOT__cpu__DOT__fwd_unit__DOT__forwardB),2);
    bufp->fullBit(oldp+562,(vlSelfRef.top__DOT__cpu__DOT__haltdetect__DOT__is_ecall));
    bufp->fullIData(oldp+563,(vlSelfRef.top__DOT__cpu__DOT__haltdetect__DOT__alu_result),32);
    bufp->fullCData(oldp+564,(vlSelfRef.top__DOT__cpu__DOT__haltdetect__DOT__ID_EX_rd),5);
    bufp->fullBit(oldp+565,(vlSelfRef.top__DOT__cpu__DOT__haltdetect__DOT__is_halted));
    bufp->fullCData(oldp+566,(vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__opcode),7);
    bufp->fullBit(oldp+567,(vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__ID_EX_MemRead));
    bufp->fullCData(oldp+568,(vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__ID_EX_RegisterRd),5);
    bufp->fullCData(oldp+569,(vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__IF_ID_RegisterRs1),5);
    bufp->fullCData(oldp+570,(vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__IF_ID_RegisterRs2),5);
    bufp->fullBit(oldp+571,(vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__ID_EX_reg_write));
    bufp->fullBit(oldp+572,(vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__PCWrite));
    bufp->fullBit(oldp+573,(vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__IF_ID_Write));
    bufp->fullBit(oldp+574,(vlSelfRef.top__DOT__cpu__DOT__hazard_detect_unit__DOT__signalmuxselect));
    bufp->fullBit(oldp+575,(vlSelfRef.top__DOT__cpu__DOT__imem__DOT__reset));
    bufp->fullBit(oldp+576,(vlSelfRef.top__DOT__cpu__DOT__imem__DOT__clk));
    bufp->fullIData(oldp+577,(vlSelfRef.top__DOT__cpu__DOT__imem__DOT__addr),32);
    bufp->fullIData(oldp+578,(vlSelfRef.top__DOT__cpu__DOT__imem__DOT__dout),32);
    bufp->fullIData(oldp+579,(vlSelfRef.top__DOT__cpu__DOT__imem__DOT__i),32);
    bufp->fullIData(oldp+580,(vlSelfRef.top__DOT__cpu__DOT__imem__DOT__imem_addr),32);
    bufp->fullIData(oldp+581,(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__part_of_inst),32);
    bufp->fullIData(oldp+582,(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__imm_gen_out),32);
    bufp->fullCData(oldp+583,(vlSelfRef.top__DOT__cpu__DOT__imm_gen__DOT__opcode),7);
    bufp->fullBit(oldp+584,(vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__ID_EX_is_branch));
    bufp->fullBit(oldp+585,(vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__ID_EX_is_jal));
    bufp->fullBit(oldp+586,(vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__ID_EX_is_jalr));
    bufp->fullIData(oldp+587,(vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__ID_EX_predict_pc),32);
    bufp->fullIData(oldp+588,(vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__new_pc),32);
    bufp->fullBit(oldp+589,(vlSelfRef.top__DOT__cpu__DOT__is_correct__DOT__predict_correct));
    bufp->fullIData(oldp+590,(vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__ID_EX_pc),32);
    bufp->fullIData(oldp+591,(vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__ID_EX_imm),32);
    bufp->fullIData(oldp+592,(vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__ID_EX_rs1_data),32);
    bufp->fullBit(oldp+593,(vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__ID_EX_is_jal));
    bufp->fullBit(oldp+594,(vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__ID_EX_is_jalr));
    bufp->fullBit(oldp+595,(vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__ID_EX_is_branch));
    bufp->fullBit(oldp+596,(vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__alu_bcond));
    bufp->fullIData(oldp+597,(vlSelfRef.top__DOT__cpu__DOT__make_pc__DOT__new_pc),32);
    bufp->fullBit(oldp+598,(vlSelfRef.top__DOT__cpu__DOT__pc__DOT__reset));
    bufp->fullBit(oldp+599,(vlSelfRef.top__DOT__cpu__DOT__pc__DOT__clk));
    bufp->fullIData(oldp+600,(vlSelfRef.top__DOT__cpu__DOT__pc__DOT__next_pc),32);
    bufp->fullBit(oldp+601,(vlSelfRef.top__DOT__cpu__DOT__pc__DOT__PCWrite));
    bufp->fullBit(oldp+602,(vlSelfRef.top__DOT__cpu__DOT__pc__DOT__cache_stall));
    bufp->fullIData(oldp+603,(vlSelfRef.top__DOT__cpu__DOT__pc__DOT__current_pc),32);
    bufp->fullIData(oldp+604,(vlSelfRef.top__DOT__cpu__DOT__pc__DOT__next_pc_reg),32);
    bufp->fullBit(oldp+605,(vlSelfRef.top__DOT__cpu__DOT__pcmux__DOT__predict_correct));
    bufp->fullIData(oldp+606,(vlSelfRef.top__DOT__cpu__DOT__pcmux__DOT__predict_pc),32);
    bufp->fullIData(oldp+607,(vlSelfRef.top__DOT__cpu__DOT__pcmux__DOT__new_pc),32);
    bufp->fullIData(oldp+608,(vlSelfRef.top__DOT__cpu__DOT__pcmux__DOT__next_pc),32);
    bufp->fullBit(oldp+609,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__reset));
    bufp->fullBit(oldp+610,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__clk));
    bufp->fullCData(oldp+611,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rs1),5);
    bufp->fullCData(oldp+612,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rs2),5);
    bufp->fullCData(oldp+613,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rd),5);
    bufp->fullIData(oldp+614,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rd_din),32);
    bufp->fullBit(oldp+615,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__write_enable));
    bufp->fullIData(oldp+616,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rs1_dout),32);
    bufp->fullIData(oldp+617,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rs2_dout),32);
    bufp->fullIData(oldp+618,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[0]),32);
    bufp->fullIData(oldp+619,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[1]),32);
    bufp->fullIData(oldp+620,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[2]),32);
    bufp->fullIData(oldp+621,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[3]),32);
    bufp->fullIData(oldp+622,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[4]),32);
    bufp->fullIData(oldp+623,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[5]),32);
    bufp->fullIData(oldp+624,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[6]),32);
    bufp->fullIData(oldp+625,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[7]),32);
    bufp->fullIData(oldp+626,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[8]),32);
    bufp->fullIData(oldp+627,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[9]),32);
    bufp->fullIData(oldp+628,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[10]),32);
    bufp->fullIData(oldp+629,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[11]),32);
    bufp->fullIData(oldp+630,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[12]),32);
    bufp->fullIData(oldp+631,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[13]),32);
    bufp->fullIData(oldp+632,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[14]),32);
    bufp->fullIData(oldp+633,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[15]),32);
    bufp->fullIData(oldp+634,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[16]),32);
    bufp->fullIData(oldp+635,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[17]),32);
    bufp->fullIData(oldp+636,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[18]),32);
    bufp->fullIData(oldp+637,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[19]),32);
    bufp->fullIData(oldp+638,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[20]),32);
    bufp->fullIData(oldp+639,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[21]),32);
    bufp->fullIData(oldp+640,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[22]),32);
    bufp->fullIData(oldp+641,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[23]),32);
    bufp->fullIData(oldp+642,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[24]),32);
    bufp->fullIData(oldp+643,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[25]),32);
    bufp->fullIData(oldp+644,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[26]),32);
    bufp->fullIData(oldp+645,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[27]),32);
    bufp->fullIData(oldp+646,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[28]),32);
    bufp->fullIData(oldp+647,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[29]),32);
    bufp->fullIData(oldp+648,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[30]),32);
    bufp->fullIData(oldp+649,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__print_reg[31]),32);
    bufp->fullIData(oldp+650,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__i),32);
    bufp->fullIData(oldp+651,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[0]),32);
    bufp->fullIData(oldp+652,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[1]),32);
    bufp->fullIData(oldp+653,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[2]),32);
    bufp->fullIData(oldp+654,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[3]),32);
    bufp->fullIData(oldp+655,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[4]),32);
    bufp->fullIData(oldp+656,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[5]),32);
    bufp->fullIData(oldp+657,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[6]),32);
    bufp->fullIData(oldp+658,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[7]),32);
    bufp->fullIData(oldp+659,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[8]),32);
    bufp->fullIData(oldp+660,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[9]),32);
    bufp->fullIData(oldp+661,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[10]),32);
    bufp->fullIData(oldp+662,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[11]),32);
    bufp->fullIData(oldp+663,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[12]),32);
    bufp->fullIData(oldp+664,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[13]),32);
    bufp->fullIData(oldp+665,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[14]),32);
    bufp->fullIData(oldp+666,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[15]),32);
    bufp->fullIData(oldp+667,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[16]),32);
    bufp->fullIData(oldp+668,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[17]),32);
    bufp->fullIData(oldp+669,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[18]),32);
    bufp->fullIData(oldp+670,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[19]),32);
    bufp->fullIData(oldp+671,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[20]),32);
    bufp->fullIData(oldp+672,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[21]),32);
    bufp->fullIData(oldp+673,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[22]),32);
    bufp->fullIData(oldp+674,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[23]),32);
    bufp->fullIData(oldp+675,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[24]),32);
    bufp->fullIData(oldp+676,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[25]),32);
    bufp->fullIData(oldp+677,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[26]),32);
    bufp->fullIData(oldp+678,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[27]),32);
    bufp->fullIData(oldp+679,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[28]),32);
    bufp->fullIData(oldp+680,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[29]),32);
    bufp->fullIData(oldp+681,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[30]),32);
    bufp->fullIData(oldp+682,(vlSelfRef.top__DOT__cpu__DOT__reg_file__DOT__rf[31]),32);
    bufp->fullBit(oldp+683,(vlSelfRef.top__DOT__cpu__DOT__regmux__DOT__is_ecall));
    bufp->fullCData(oldp+684,(vlSelfRef.top__DOT__cpu__DOT__regmux__DOT__rs1),5);
    bufp->fullCData(oldp+685,(vlSelfRef.top__DOT__cpu__DOT__regmux__DOT__real_rs1),5);
    bufp->fullCData(oldp+686,(vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__forwardA),2);
    bufp->fullIData(oldp+687,(vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__rs1),32);
    bufp->fullIData(oldp+688,(vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__MEM_WB_dout),32);
    bufp->fullIData(oldp+689,(vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__EX_MEM_alu_out),32);
    bufp->fullIData(oldp+690,(vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__ID_EX_pc),32);
    bufp->fullBit(oldp+691,(vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__ID_EX_is_jal));
    bufp->fullIData(oldp+692,(vlSelfRef.top__DOT__cpu__DOT__rs1_mux__DOT__forwarding_rs1),32);
    bufp->fullCData(oldp+693,(vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__forwardB),2);
    bufp->fullBit(oldp+694,(vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__is_store));
    bufp->fullIData(oldp+695,(vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__rs2),32);
    bufp->fullIData(oldp+696,(vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__MEM_WB_dout),32);
    bufp->fullIData(oldp+697,(vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__EX_MEM_alu_out),32);
    bufp->fullBit(oldp+698,(vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__ID_EX_is_jal));
    bufp->fullIData(oldp+699,(vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__forwarding_rs2),32);
    bufp->fullIData(oldp+700,(vlSelfRef.top__DOT__cpu__DOT__rs2_mux__DOT__forwarding_src),32);
}
