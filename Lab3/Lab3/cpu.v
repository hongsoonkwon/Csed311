// Submit this file with other files you created.
// Do not touch port declarations of the module 'CPU'.

// Guidelines
// 1. It is highly recommened to `define opcodes and something useful.
// 2. You can modify the module.
// (e.g., port declarations, remove modules, define new modules, ...)
// 3. You might need to describe combinational logics to drive them into the module (e.g., mux, and, or, ...)
// 4. `include files if required

module cpu(input reset,       // positive reset signal
           input clk,         // clock signal
           output reg is_halted,
           output reg [31:0]print_reg[0:31]
           ); // Whehther to finish simulation
  /***** Wire declarations *****/
  wire [31:0] next_pc;
  wire [31:0] current_pc;
  wire [31:0] addr;
  wire [31:0] memory_dout;
  wire [31:0] alu_result;

  wire alu_bcond;

  wire IorD;
  wire MemtoReg;
  wire MemRead;
  wire MemWrite;
  wire ALUSrcA;
  wire [1:0] ALUSrcB;
  wire RegWrite;
  wire PCSource;
  wire IRWrite;
  wire PCWrite;
  wire PCWriteCond;
  wire is_ecall;
  wire alu_pc;
  wire PCbranch;

  wire [31:0] rd_din;
  wire [31:0] imm_gen_out;
  wire [3:0] alu_op;
  
  wire [31:0] alu_in_1; 
  wire [31:0] alu_in_2;


  /***** Register declarations *****/
  reg [31:0] IR; // instruction register
  reg [31:0] MDR; // memory data register
  reg [31:0] A; // Read 1 data register
  reg [31:0] B; // Read 2 data register
  reg [31:0] ALUOut; // ALU output register
  // Do not modify and use registers declared above.



  // ---------- Update program counter ----------
  // PC must be updated on the rising edge (positive edge) of the clock.
  PC pc(
    .reset(reset),       // input (Use reset to initialize PC. Initial value must be 0)
    .clk(clk),         // input
    .PCWrite(PCWrite),       // input
    .next_pc(next_pc),     // input
    .current_pc(current_pc)   // output
  );


  // ---------- Memory ----------
  Memory memory(
    .reset(reset),        // input
    .clk(clk),          // input
    .addr(addr),         // input
    .din(B),          // input
    .mem_read(MemRead),     // input
    .mem_write(MemWrite),    // input
    .dout(memory_dout)          // output
  );

 // ---------- IR, MDR Registers ----------
  always @(posedge clk) begin
    ALUOut <= alu_result;  // ALU 결과를 다음 사이클에서 사용하기 위해 저장
    if (reset) begin
      IR <= 32'b0;
      MDR <= 32'b0;
    end else begin
      if (IRWrite) begin
        IR <= memory_dout; // Load instruction from memory to IR
        
      end
      if (MemRead) begin
        MDR <= memory_dout; // Load data from memory to MDR
      end
    end
  end

  // ---------- Register File ----------
  RegisterFile reg_file(
    .reset(reset),        // input
    .clk(clk),          // input
    .rs1(IR[19:15]),          // input
    .rs2(IR[24:20]),          // input
    .rd(IR[11:7]),           // input
    .rd_din(rd_din),       // input
    .write_enable(RegWrite),    // input
    .is_ecall(is_ecall),
    .rs1_dout(A),     // output
    .rs2_dout(B),      // output
    .print_reg(print_reg),     // output (TO PRINT REGISTER VALUES IN TESTBENCH)
    .is_halted(is_halted)
  );

  // ---------- Memory MUX ----------
  MemoryMux mem_mux(
    .current_pc(current_pc),      // input
    .ALUOut(ALUOut),      // input
    .IorD(IorD),        // input
    .addr(addr)        // output
  );

  // ---------- Register Write MUX ----------
  RegisterWriteMux reg_write_mux(
    .MemtoReg(MemtoReg),    // input
    .ALUOut(ALUOut),      // input
    .MDR(MDR),        // input
    .rd_din(rd_din)      // output
  );


 

  // ---------- Control Unit ----------
ControlUnit ctrl_unit(
    .clk(clk),                      // input
    .reset(reset),                  // input
    .opcode(IR[6:0]),               // input

    .PCWrite(PCWrite),             // output
    .IorD(IorD),                   // output
    .MemRead(MemRead),             // output
    .MemWrite(MemWrite),           // output
    .MemtoReg(MemtoReg),           // output
    .IRWrite(IRWrite),             // output
    .PCSource(PCSource),           // output
    .ALUSrcA(ALUSrcA),             // output
    .ALUSrcB(ALUSrcB),             // output
    .RegWrite(RegWrite),           // output
    .is_ecall(is_ecall),           // output
    .alu_pc(alu_pc),
    .PCbranch(PCbranch)
);  

  // ---------- Immediate Generator ----------
  ImmediateGenerator imm_gen(
    .inst(IR),  // input
    .imm_gen_out(imm_gen_out)    // output
  );

  // ---------- ALU Control Unit ----------
  ALUControlUnit alu_ctrl_unit(
    .inst(IR),  // input
    .alu_pc(alu_pc),
    .alu_op(alu_op)         // output
  );

  // ---------- ALU MUX 1----------
  ALUMux1 alu_mux1(
    .ALUSrcA(ALUSrcA),    // input
    .current_pc(current_pc),  // input
    .A(A),          // input
    .alu_in_1(alu_in_1)    // output
  );  

  // ---------- ALU MUX 2----------
  ALUMux2 alu_mux2(
    .ALUSrcB(ALUSrcB),    // input
    .B(B),          // input
    .imm_gen_out(imm_gen_out),  // input
    .alu_in_2(alu_in_2)     // output
  );

  // ---------- PC MUX ----------
  calpc calculate_pc (
    .PCSource(PCSource),   // input
    .alu_result(alu_result),    // input
    .ALUOut(ALUOut),      // input
    .PCbranch(PCbranch),
    .alu_bcond(alu_bcond),
    .current_pc(current_pc),
    .next_pc(next_pc)     // output
  );

  // ---------- ALU ----------
  ALU alu(
    .alu_op(alu_op),      // input
    .alu_in_1(alu_in_1),    // input  
    .alu_in_2(alu_in_2),    // input
    .alu_result(alu_result),  // output
    .alu_bcond(alu_bcond)     // output
  );


endmodule
