// Submit this file with other files you created.
// Do not touch port declarations of the module 'CPU'.

// Guidelines
// 1. It is highly recommened to `define opcodes and something useful.
// 2. You can modify modules (except InstMemory, DataMemory, and RegisterFile)
// (e.g., port declarations, remove modules, define new modules, ...)
// 3. You might need to describe combinational logics to drive them into the module (e.g., mux, and, or, ...)
// 4. `include files if required

module cpu(input reset,       // positive reset signal
           input clk,         // clock signal
           output is_halted, // Whehther to finish simulation
           output [31:0]print_reg[0:31]); // Whehther to finish simulation
  /***** Wire declarations *****/
  /***** Register declarations *****/
  // You need to modify the width of registers
  // In addition, 
  // 1. You might need other pipeline registers that are not described below
  // 2. You might not need registers described below
  /***** IF/ID pipeline registers *****/
  reg [31:0] IF_ID_inst;           // will be used in ID stage
  /***** ID/EX pipeline registers *****/
  // From the control unit
  reg [31:0] ID_EX_inst;           // will be used in ID stage
  reg [3:0] ID_EX_alu_op;         // will be used in EX stage
  reg ID_EX_alu_src;        // will be used in EX stage
  reg ID_EX_mem_write;      // will be used in MEM stage
  reg ID_EX_mem_read;       // will be used in MEM stage
  reg ID_EX_mem_to_reg;     // will be used in WB stage
  reg ID_EX_reg_write;      // will be used in WB stage
  reg ID_EX_is_halted;     // will be used in WB stage
  // From others
  reg [31:0] ID_EX_rs1_data;
  reg [31:0] ID_EX_rs2_data;
  reg [31:0] ID_EX_imm;
  reg [3:0] ID_EX_ALU_ctrl_unit_input;
  reg [4:0] ID_EX_rd;

  /***** EX/MEM pipeline registers *****/
  // From the control unit
  reg [31:0] EX_MEM_inst;           // will be used in ID stage
  reg EX_MEM_mem_write;     // will be used in MEM stage
  reg EX_MEM_mem_read;      // will be used in MEM stage
  reg EX_MEM_is_branch;     // will be used in MEM stage
  reg EX_MEM_mem_to_reg;    // will be used in WB stage
  reg EX_MEM_reg_write;     // will be used in WB stage
  reg EX_MEM_is_halted;     // will be used in WB stage
  // From others
  reg [31:0] EX_MEM_alu_out;
  reg [31:0] EX_MEM_dmem_data;
  reg [4:0] EX_MEM_rd;

  /***** MEM/WB pipeline registers *****/
  // From the control unit
  reg [31:0] MEM_WB_inst;           // will be used in ID stage
  reg MEM_WB_mem_to_reg;    // will be used in WB stage
  reg MEM_WB_reg_write;     // will be used in WB stage
  reg MEM_WB_is_halted;     // will be used in WB stage
  // From others
  reg [31:0] MEM_WB_mem_to_reg_src_1;
  reg [31:0] MEM_WB_mem_to_reg_src_2;
  reg [4:0] MEM_WB_rd;

  wire [31:0] current_pc; // current program counter
  wire [31:0] next_pc;    // next program counter
  wire [31:0] inst;       // instruction fetched from instruction memory

  wire [31:0] rs1_dout;   // data read from register file (rs1)
  wire [31:0] rs2_dout;   // data read from register file (rs2)
  wire [31:0] imm_gen_out; // immediate value generated from instruction

  wire mem_read;       // memory read signal
  wire mem_to_reg;     // memory to register signal
  wire mem_write;      // memory write signal
  wire alu_src;        // ALU source signal
  wire write_enable;   // register file write enable signal
  wire pc_to_reg;      // program counter to register signal
  wire is_ecall;       // ecall signal
  wire PCWrite;
  wire IF_ID_Write;
  wire signalmuxselect;
  wire [3:0] alu_op;      // ALU branch condition signal

  wire alu_bcond; // ALU zero signal (used for branch condition)

  wire [31:0] alu_in_1; // ALU input 1 (either rs1 or immediate value)
  wire [31:0] alu_in_2; // ALU input 2 (either rs2 or immediate value)
  wire [31:0] alu_result; // ALU result

  wire [31:0] dout; // data read from data memory

  wire [31:0] mem_dread;

  wire [1:0] forwardA; // Forwarding signal for rs1
  wire [1:0] forwardB; // Forwarding signal for rs2

  wire [31:0] forwarding_rs1; // Forwarded data for rs1
  wire [31:0] forwarding_rs2; // Forwarded data for rs2
  wire [31:0] forwarding_src; // Forwarded data for rs2 (store instruction)

  wire [4:0] rs1;
  wire [4:0] real_rs1;
  wire [4:0] rs2;
  wire [4:0] rd; // destination register
  wire halt;

  assign rs1 = IF_ID_inst[19:15]; // rs1 field of instruction
  assign rs2 = IF_ID_inst[24:20]; // rs2 field of instruction
  assign rd = IF_ID_inst[11:7];   // rd field of instruction



  reg [31:0] ID_EX_pc;
  wire [31:0] predict_pc;
  reg [31:0] IF_ID_pc;
  reg [31:0] IF_ID_predict_pc;
  reg ID_EX_is_branch;
  reg ID_EX_is_jal;
  reg ID_EX_is_jalr;
  reg [31:0] ID_EX_predict_pc;

  wire is_branch;
  wire is_jal;
  wire is_jalr; 
  wire predict_correct;
  wire [31:0] new_pc;

  wire is_ready;
  wire is_output_valid;
  wire is_hit;
  wire is_input_valid;
  wire mem_rw;

  reg ID_EX_is_input_valid;
  reg ID_EX_mem_rw;
  reg EX_MEM_mem_rw;
  reg EX_MEM_is_input_valid;

  wire cache_stall;

  reg WB_reg_write;

  
  // ---------- Update program counter ----------
  // PC must be updated on the rising edge (positive edge) of the clock.
  PC pc(
    .reset(reset),       // input (Use reset to initialize PC. Initial value must be 0)
    .clk(clk),         // input
    .next_pc(next_pc),     // input
    .PCWrite(PCWrite), // input
    .cache_stall(cache_stall), // input
    .current_pc(current_pc)   // output
  );

  BranchPrediction BP(
    .clk(clk),
    .reset(reset),
    .current_pc(current_pc),
    .ID_EX_pc(ID_EX_pc),
    .actual_taken(alu_bcond),
    .ID_EX_is_branch(ID_EX_is_branch),
    .is_branch(is_branch),
    .is_jal(is_jal),
    .is_jalr(is_jalr),
    .predict_pc(predict_pc)
  );

  PCMUX pcmux(
    .predict_correct(predict_correct),
    .predict_pc(predict_pc),
    .new_pc(new_pc),
    .next_pc(next_pc)
  );


  
  // ---------- Instruction Memory ----------
  InstMemory imem(
    .reset(reset),   // input
    .clk(clk),     // input
    .addr(current_pc),    // input
    .dout(inst)     // output
  );


  // Update IF/ID pipeline registers here
  always @(posedge clk) begin
    if (reset) begin
      IF_ID_inst <= 32'b0; // Initialize instruction to 0
      IF_ID_pc <= 32'b0;
      IF_ID_predict_pc <= 32'b0;
    end
    else if(!predict_correct)begin
      IF_ID_inst <= 32'b0; // Initialize instruction to 0
      IF_ID_pc <= 32'b0;
      IF_ID_predict_pc <= 32'b0;
    end
    else if (IF_ID_Write && !cache_stall) begin
      IF_ID_inst <= inst; // Update instruction with the fetched instruction
      IF_ID_pc <= current_pc;
      IF_ID_predict_pc <= predict_pc;
    end
  end

  RegMux regmux(
    .is_ecall(is_ecall),
    .rs1(rs1),
    .real_rs1(real_rs1)
  );

  // ---------- Register File ----------
  RegisterFile reg_file (
    .reset (reset),        // input
    .clk (clk),          // input
    .rs1 (real_rs1),          // input
    .rs2 (rs2),          // input
    .rd (MEM_WB_rd),           // input
    .rd_din (mem_dread),       // input
    .write_enable (MEM_WB_reg_write),    // input
    .rs1_dout (rs1_dout),     // output
    .rs2_dout (rs2_dout),      // output
    .print_reg(print_reg)
  );


  // ---------- Control Unit ----------
  ControlUnit ctrl_unit (
    .opcode(IF_ID_inst[6:0]),  // input
    .mem_read(mem_read),      // output
    .mem_to_reg(mem_to_reg),    // output
    .mem_write(mem_write),     // output
    .alu_src(alu_src),       // output
    .write_enable(write_enable),  // output
    .pc_to_reg(pc_to_reg),     // output
    .is_ecall(is_ecall),       // output (ecall inst)
    .is_branch(is_branch),
    .is_jal(is_jal),
    .is_jalr(is_jalr),
    .is_input_valid(is_input_valid),
    .mem_rw(mem_rw)          // output
  );

  HaltDetect haltdetect(
    .is_ecall(is_ecall),
    .alu_result(alu_result),
    .ID_EX_rd(ID_EX_rd),
    .is_halted(halt)
  );

  // ---------- Immediate Generator ----------
  ImmediateGenerator imm_gen(
    .part_of_inst(IF_ID_inst),  // input
    .imm_gen_out(imm_gen_out)    // output
  );

  // ---------- ALU Control Unit ----------
  ALUControlUnit alu_ctrl_unit (
    .inst(IF_ID_inst),  // input
    .alu_op(alu_op)         // output
  );

  // Update ID/EX pipeline registers here
  always @(posedge clk) begin
    if (reset) begin
      ID_EX_rs1_data <= 32'b0; // Update rs1 data
      ID_EX_rs2_data <= 32'b0; // Update rs2 data
      ID_EX_imm <= 32'b0;   // Update immediate value
      ID_EX_mem_read <= 1'b0; // Update memory read signal
      ID_EX_mem_write <= 1'b0; // Update memory write signal
      ID_EX_mem_to_reg <= 1'b0; // Update memory to register signal
      ID_EX_reg_write <= 1'b0; // Update register write signal
      ID_EX_alu_src <= 1'b0; // Update ALU source signal
      ID_EX_alu_op <= 4'b0000; // Update ALU operation signal
      ID_EX_is_halted <= 1'b0; // Update ecall signal
      ID_EX_rd <= 5'b0; // Update destination register
      ID_EX_inst <= 32'b0;
      ID_EX_is_branch <= 1'b0;
      ID_EX_is_jal <= 1'b0;
      ID_EX_is_jalr <= 1'b0;
      ID_EX_pc <= 32'b0;
      ID_EX_predict_pc <= 32'b0;
      ID_EX_mem_rw <= 1'b0; // Update memory read/write signal
      ID_EX_is_input_valid <= 1'b0; // Update input valid signal
    end
    else if (signalmuxselect && !cache_stall) begin
      ID_EX_mem_read <= 1'b0; // Update memory read signal
      ID_EX_mem_write <= 1'b0; // Update memory write signal
      ID_EX_mem_to_reg <= 1'b0; // Update memory to register signal
      ID_EX_reg_write <= 1'b0; // Update register write signal
      ID_EX_is_halted <= 1'b0; // Update ecall signal
    end
    else if(!predict_correct)begin
      ID_EX_rs1_data <= 32'b0; // Update rs1 data
      ID_EX_rs2_data <= 32'b0; // Update rs2 data
      ID_EX_imm <= 32'b0;   // Update immediate value
      ID_EX_mem_read <= 1'b0; // Update memory read signal
      ID_EX_mem_write <= 1'b0; // Update memory write signal
      ID_EX_mem_to_reg <= 1'b0; // Update memory to register signal
      ID_EX_reg_write <= 1'b0; // Update register write signal
      ID_EX_alu_src <= 1'b0; // Update ALU source signal
      ID_EX_alu_op <= 4'b0000; // Update ALU operation signal
      ID_EX_is_halted <= 1'b0; // Update ecall signal
      ID_EX_rd <= 5'b0; // Update destination register
      ID_EX_inst <= 32'b0;
      ID_EX_is_branch <= 1'b0;
      ID_EX_is_jal <= 1'b0;
      ID_EX_is_jalr <= 1'b0;
      ID_EX_pc <= 32'b0;
      ID_EX_predict_pc <= 32'b0;
      ID_EX_mem_rw <= 1'b0; // Update memory read/write signal
      ID_EX_is_input_valid <= 1'b0; // Update input valid signal
    end
    else if (!cache_stall && !signalmuxselect) begin
      ID_EX_rs1_data <= rs1_dout; // Update rs1 data
      ID_EX_rs2_data <= rs2_dout; // Update rs2 data
      ID_EX_imm <= imm_gen_out;   // Update immediate value
      ID_EX_mem_read <= mem_read; // Update memory read signal
      ID_EX_mem_write <= mem_write; // Update memory write signal
      ID_EX_mem_to_reg <= mem_to_reg; // Update memory to register signal
      ID_EX_reg_write <= write_enable; // Update register write signal
      ID_EX_alu_src <= alu_src; // Update ALU source signal
      ID_EX_alu_op <= alu_op; // Update ALU operation signal
      ID_EX_is_halted <= halt; // Update ecall signal
      ID_EX_rd <= rd; // Update destination register
      ID_EX_inst <= IF_ID_inst; // Update instruction
      ID_EX_is_branch <= is_branch;
      ID_EX_is_jal <= is_jal;
      ID_EX_is_jalr <= is_jalr;
      ID_EX_pc <= IF_ID_pc;
      ID_EX_predict_pc <= IF_ID_predict_pc;
      ID_EX_is_input_valid <= is_input_valid; // Update input valid signal
      ID_EX_mem_rw <= mem_rw; // Update memory read/write signal
    end
  end

 rs1_mux rs1_mux(
  .forwardA(forwardA), //input
  .rs1(alu_in_1), //input
  .MEM_WB_dout(mem_dread), //input
  .EX_MEM_alu_out(EX_MEM_alu_out), //input
  .ID_EX_pc(ID_EX_pc),
  .ID_EX_is_jal(ID_EX_is_jal),
  .forwarding_rs1(forwarding_rs1) //output
);

rs2_mux rs2_mux(
  .forwardB(forwardB), //input
  .is_store(ID_EX_mem_write), //input
  .rs2(alu_in_2), //input
  .MEM_WB_dout(mem_dread), //input
  .EX_MEM_alu_out(EX_MEM_alu_out), //input
  .ID_EX_is_jal(ID_EX_is_jal),
  .forwarding_rs2(forwarding_rs2), //output
  .forwarding_src(forwarding_src) //output
);



  // ---------- ALU ----------
  ALU alu (
    .alu_op(ID_EX_alu_op),      // input
    .alu_in_1(forwarding_rs1),    // input  
    .alu_in_2(forwarding_rs2),    // input
    .alu_result(alu_result),  // output
    .alu_bcond(alu_bcond)     // output
  );

  ALUMUX alumux(
  .ALUSrc(ID_EX_alu_src),        
  .rs2_dout(ID_EX_rs2_data),
  .rs1(ID_EX_rs1_data),              
  .imm_gen_out(ID_EX_imm), 
  .alu_in_1(alu_in_1),   
  .alu_in_2(alu_in_2)
);


IsCorrect is_correct(
    .ID_EX_is_branch(ID_EX_is_branch),
    .ID_EX_is_jal(ID_EX_is_jal),
    .ID_EX_is_jalr(ID_EX_is_jalr),
    .ID_EX_predict_pc(ID_EX_predict_pc),
    .new_pc(new_pc),
    .predict_correct(predict_correct)
);

MakePC make_pc(
    .ID_EX_pc(ID_EX_pc),
    .ID_EX_imm(ID_EX_imm),
    .ID_EX_rs1_data(ID_EX_rs1_data),
    .ID_EX_is_jal(ID_EX_is_jal),
    .ID_EX_is_jalr(ID_EX_is_jalr),
    .ID_EX_is_branch(ID_EX_is_branch),
    .alu_bcond(alu_bcond),
    .new_pc(new_pc)
);

ForwardingUnit fwd_unit (
  .ID_EX_rs1(ID_EX_inst[19:15]),
  .ID_EX_rs2(ID_EX_inst[24:20]),
  .EX_MEM_rd(EX_MEM_rd),
  .EX_MEM_reg_write(EX_MEM_reg_write),
  .MEM_WB_rd(MEM_WB_rd),
  .MEM_WB_reg_write(MEM_WB_reg_write),
  .opcode(ID_EX_inst[6:0]),
  .forwardA(forwardA),
  .forwardB(forwardB)
);

HazardDetectionUnit hazard_detect_unit(
    .opcode(IF_ID_inst[6:0]),
    .ID_EX_MemRead(ID_EX_mem_read),
    .ID_EX_RegisterRd(ID_EX_rd),
    .IF_ID_RegisterRs1(IF_ID_inst[19:15]),
    .IF_ID_RegisterRs2(IF_ID_inst[24:20]),
    .ID_EX_reg_write(ID_EX_reg_write),
    .PCWrite(PCWrite),
    .IF_ID_Write(IF_ID_Write),
    .signalmuxselect(signalmuxselect)  // 1이면 제어신호를 0으로 대체 (nop)
);


  // Update EX/MEM pipeline registers here
  always @(posedge clk) begin
    if (reset) begin
      EX_MEM_mem_write <= 0;
      EX_MEM_mem_read  <= 0;
      EX_MEM_is_halted <= 0;

      EX_MEM_mem_rw <= 0;
      EX_MEM_is_input_valid <= 0;
    end
    else if (!cache_stall) begin
      // signal
      EX_MEM_mem_write <= ID_EX_mem_write;
      EX_MEM_mem_read <= ID_EX_mem_read;
      EX_MEM_mem_to_reg <= ID_EX_mem_to_reg;
      EX_MEM_is_halted <= ID_EX_is_halted;
      EX_MEM_reg_write <= ID_EX_reg_write;
      EX_MEM_mem_rw <= ID_EX_mem_rw;
      EX_MEM_is_input_valid <= ID_EX_is_input_valid;
      //value
      EX_MEM_alu_out <= alu_result;
      EX_MEM_rd <= ID_EX_rd;
      EX_MEM_inst <= ID_EX_inst; // Update instruction
      if (forwardB == 2'b00) begin
        EX_MEM_dmem_data <= ID_EX_rs2_data; // No forwarding
      end else begin
        EX_MEM_dmem_data <= forwarding_src; // Forwarded data
      end
    end
    
    
  end

  

  //mem_rw = EX_MEM_mem_write ? 1'b1 : 1'b0;
  Cache Cache(
    .clk(clk),
    .reset(reset),
    .is_input_valid(EX_MEM_is_input_valid),
    .addr(EX_MEM_alu_out),
    .mem_rw(EX_MEM_mem_rw),
    //.mem_read(EX_MEM_mem_read),
    //.mem_write(EX_MEM_mem_write),
    .din(EX_MEM_dmem_data),
    
    .is_ready(is_ready),
    .is_output_valid(is_output_valid), // Assuming output is always valid
    .dout(dout),
    .is_hit(is_hit)
  ); 

  /*always @(*) begin
  if (EX_MEM_mem_read || EX_MEM_mem_write) begin
    if (is_ready && is_output_valid && is_hit) begin
      cache_stall = 0;  // 메모리 명령이고, 캐시가 준비되었으면 진행
    end else begin
      cache_stall = 1;  // 메모리 명령인데 캐시가 준비 안 됨 → stall
    end
  end else begin
    cache_stall = 0;  // ALU, branch 등 비-메모리 명령 → stall 없음
  end
end */

assign cache_stall = !(is_ready && is_output_valid && is_hit);
  // ---------- Data Memory ----------
  /*
  DataMemory dmem(
    .reset (reset),      // input
    .clk (clk),        // input
    .addr (EX_MEM_alu_out),       // input
    .din (EX_MEM_dmem_data),        // input
    .mem_read (EX_MEM_mem_read),   // input
    .mem_write (EX_MEM_mem_write),  // input
    .dout (dout)        // output
  );
  */

  // Update MEM/WB pipeline registers here
  always @(posedge clk) begin
    if (reset) begin
      MEM_WB_mem_to_reg <= 0;
      MEM_WB_reg_write <= 0;
      MEM_WB_mem_to_reg_src_1 <= 0;
      MEM_WB_mem_to_reg_src_2 <= 0;
    end
    else if(!cache_stall) begin
      // signal
      MEM_WB_mem_to_reg <= EX_MEM_mem_to_reg;
      MEM_WB_reg_write <= EX_MEM_reg_write;
      MEM_WB_is_halted <= EX_MEM_is_halted;
      //value
      MEM_WB_mem_to_reg_src_1 <= dout;
      MEM_WB_mem_to_reg_src_2 <= EX_MEM_alu_out;
      MEM_WB_rd <= EX_MEM_rd;
      MEM_WB_inst <= EX_MEM_inst; // Update instruction
    end
  end

  data_mem_mux d_mux(
    .dout(MEM_WB_mem_to_reg_src_1),
    .addr(MEM_WB_mem_to_reg_src_2),
    .mem_to_reg(MEM_WB_mem_to_reg),
    .mem_dread(mem_dread)
  );

  /*always @(posedge clk) begin
    if (reset) begin
      WB_reg_write <= 0;
    end
    else if (MEM_WB_reg_write) begin
      WB_reg_write <= MEM_WB_reg_write;
    end
  end*/
  
  assign is_halted = MEM_WB_is_halted;


  
endmodule
