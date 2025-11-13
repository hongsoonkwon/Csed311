// Submit this file with other files you created.
// Do not touch port declarations of the module 'cpu'.

// Guidelines
// 1. It is highly recommened to `define opcodes and something useful.
// 2. You can modify the module.
// (e.g., port declarations, remove modules, define new modules, ...)
// 3. You might need to describe combinational logics to drive them into the module (e.g., mux, and, or, ...)
// 4. `include files if required

module cpu(input reset,                     // positive reset signal
           input clk,                       // clock signal
           output reg is_halted,                // Whehther to finish simulation
           output reg [31:0] print_reg [0:31]); // TO PRINT REGISTER VALUES IN TESTBENCH (YOU SHOULD NOT USE THIS)
  /***** Wire declarations *****/

  /***** Register declarations *****/

  // ---------- Update program counter ----------
  // PC must be updated on the rising edge (positive edge) of the clock.
wire [31:0]next_pc;
wire [31:0]current_pc;
wire pc_src1;
wire pc_src2;
wire [31:0]alu_result;
wire [31:0]imm_gen_out;
wire [31:0]inst;
wire [31:0]mem_dread;
wire [31:0]rd_din;
wire write_enable;
wire is_ecall;
wire [31:0]rs1_dout;
wire [31:0]rs2_dout;
wire alu_bcond;
wire mem_read;
wire mem_to_reg;
wire mem_write;
wire alu_src;
wire pc_to_reg;
wire [3:0]alu_op;
wire [31:0]alu_in_1;
wire [31:0]alu_in_2;
wire [31:0]dout;

  pc pc(
    .reset(reset),       // input (Use reset to initialize PC. Initial value must be 0)
    .clk(clk),         // input
    .next_pc(next_pc),     // input
    .current_pc(current_pc)   // output
  );

  cal_pc calpc(
    .next_pc(next_pc),
    .pc_src1(pc_src1),
    .pc_src2(pc_src2),
    .alu_result(alu_result),
    .imm_gen_out(imm_gen_out),
    .current_pc(current_pc)
    );
  
  // ---------- Instruction Memory ----------
  instruction_memory imem(
    .reset(reset),   // input
    .clk(clk),     // input
    .addr(current_pc),    // input
    .dout(inst)     // output
  );

  reg_write_mux rmux(
    .pc_to_reg(pc_to_reg),
    .current_pc(current_pc),
    .mem_dread(mem_dread),
    .rd_din(rd_din)
  );

  // ---------- Register File ----------
  register_file reg_file (
    .reset(reset),
    .clk(clk),
    .rs1(inst[19:15]),          // source register 1
    .rs2(inst[24:20]),          // source register 2
    .rd(inst[11:7]),           // destination register
    .rd_din(rd_din),      // input data for rd
    .write_enable(write_enable),          // RegWrite signal
    .is_ecall(is_ecall),
    .rs1_dout(rs1_dout),   // output of rs 1
    .rs2_dout(rs2_dout),   // output of rs 2
    .is_halted(is_halted),
    .print_reg(print_reg)  //DO NOT TOUCH THIS
  );


  // ---------- Control Unit ----------
  control_unit ctrl_unit (
    .opcode(inst[6:0]),
    .alu_bcond(alu_bcond),  // input
    .pc_src1(pc_src1),        // output
    .pc_src2(pc_src2),       // output       
    .mem_read(mem_read),      // output
    .mem_to_reg(mem_to_reg),    // output
    .mem_write(mem_write),     // output
    .alu_src(alu_src),       // output
    .write_enable(write_enable),  // output
    .pc_to_reg(pc_to_reg),     // output
    .is_ecall(is_ecall)
  );

  // ---------- Immediate Generator ----------
  immediate_generator imm_gen(
    .part_of_inst(inst),  // input
    .imm_gen_out(imm_gen_out)    // output
  );


  // ---------- ALU Control Unit ----------
  alu_control_unit alu_ctrl_unit (
    .func7(inst[30]),
    .func3(inst[14:12]),
    .opcode(inst[6:0]),  // input
    .alu_op(alu_op)         // output
  );

  alu_mux alumux(
    .alu_src(alu_src),
    .rs1_dout(rs1_dout),
    .rs2_dout(rs2_dout),
    .imm_gen_out(imm_gen_out),
    .alu_in_1(alu_in_1),
    .alu_in_2(alu_in_2)
);

  // ---------- ALU ----------
  alu alu (
    .alu_op(alu_op),      // input
    .alu_in_1(alu_in_1),    // input  
    .alu_in_2(alu_in_2),    // input
    .alu_result(alu_result),  // output
    .alu_bcond(alu_bcond)    // output
  );


  data_mem_mux d_mux(
    .dout(dout),
    .addr(alu_result),
    .mem_to_reg(mem_to_reg),
    .mem_dread(mem_dread)
  );

  // ---------- Data Memory ----------
  data_memory dmem(
    .reset (reset),      // input
    .clk (clk),        // input
    .addr (alu_result),       // input
    .din (rs2_dout),        // input
    .mem_read (mem_read),   // input
    .mem_write (mem_write),  // input
    .dout (dout)        // output
  );
endmodule
