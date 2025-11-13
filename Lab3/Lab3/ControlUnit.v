`include "opcodes.v"

`define IF   3'b000
`define ID   3'b001
`define EX_1 3'b010
`define EX_2 3'b011
`define MEM  3'b100
`define WB   3'b101

module ControlUnit(
    input clk,
    input reset,
    input [6:0] opcode,

    output reg PCWrite,   // pc write?            (0) No (1) Yes 
    output reg IorD,      // memory input         (0) pc (1) ALUOut
    output reg MemRead,   // Memory read          (0) No (1) Yes
    output reg MemWrite,  // Memory write         (0) NO (1) Yes
    output reg MemtoReg,  // register write input (0) ALUOut (1) from memory
    output reg IRWrite,   // Inst register write  (0) No (1) Yes
    output reg PCSource,  // what next pc         (0) alu_result (1) ALUOut
    output reg [1:0] ALUSrcB, 
    // alu_mux2 output (0) from RF (1) 4 (2) imm_value (3) None
    output reg ALUSrcA,    // alu_mux1            (0) PC (1) from RF
    output reg RegWrite,   // if write register   (0) No (1) Yes
    output reg is_ecall,   // instruction ECALL?  (0) No (1) Yes
    output reg alu_pc,     // alwayse use ADD     (0) No (1) Yes
    output reg PCbranch    // branch?             (0) No (1) Yes
);

reg [2:0] current_state;
reg [2:0] next_state;
// FSM state encoding
initial begin
    current_state = 0;
    next_state = 0;
end


// Transition logic
always @(posedge clk) begin
    if (reset) current_state <= `IF;
    else current_state <= next_state;
end

// Next state logic
always @(*) begin    
    alu_pc = 0;
    PCWrite = 0;
    IorD = 0;
    MemRead = 0;
    MemWrite = 0;
    MemtoReg = 0;
    IRWrite = 0;
    PCSource = 0;
    PCbranch = 0;
    ALUSrcB = 0;
    ALUSrcA = 0;
    RegWrite = 0;
    is_ecall = 0;

    if(opcode == `ARITHMETIC) begin //r-type

      case(current_state) 
        `IF : begin
          next_state = 1;  
          MemRead =1;     
          IRWrite =1;     
        end
        `ID : begin
          next_state = 2; 
          ALUSrcA =0;     // PC
          ALUSrcB =1;     // 4
          alu_pc = 1;     // PC+4
          PCWrite=1;      // pc fetch
          PCSource =0;    // alu_result
        end
        `EX_1 : begin
             next_state = 5;
             ALUSrcA = 1; // RF
             ALUSrcB = 0; // RF
        end
        `WB : begin
             next_state =0;
             RegWrite =1; // write data to RF
             PCSource =0; // alu_result
        end 
        default: begin
    end
      endcase
    end

    else if(opcode == `ARITHMETIC_IMM) begin//i-type
      case(current_state) 
        `IF : begin
          next_state = 1;
          MemRead =1;
          IRWrite =1;
        end
        `ID : begin
          next_state = 2; 
          ALUSrcA =0;     // PC
          ALUSrcB =1;     // 4
          alu_pc = 1;     // PC+4
          PCWrite=1;      // pc fetch
          PCSource =0;    // alu_result
        end
        `EX_1 : begin
          next_state = 5;
          ALUSrcA = 1;    // RF
          ALUSrcB = 2;    // immediate_value
        end
        `WB : begin
          next_state = 0; 
          RegWrite = 1;   // write data to RF
        end 
        default: begin
        end
      endcase
    end
    else if(opcode == `LOAD) begin
      case(current_state) 
        `IF : begin
             next_state = 1;
             MemRead =1;  
             IRWrite =1;
        end

        `ID : begin
             next_state = 2;
             ALUSrcA =0;     // PC
             ALUSrcB =1;     // 4
             alu_pc = 1;     // PC+4
             PCWrite=1;      // pc fetch
             PCSource =0;    // alu_result

        end
        `EX_1 : begin
             next_state = 4;
             ALUSrcA = 1;    // RF
             ALUSrcB = 2;    // immediate_value
        end
        `MEM : begin
             next_state =5;
             IorD =1;        // ALUOut
             MemRead =1;     // memory read on
        end
        `WB : begin
             next_state =0;
             RegWrite =1;    // write date to RF
             MemtoReg =1;    // memory data to RF
        end 
        default: begin
    end
      endcase
    end
    else if(opcode ==`STORE) begin
      case(current_state) 
        `IF : begin
          next_state = 1;
          MemRead =1;
          IRWrite =1;
        end

        `ID : begin
          next_state = 2;
          ALUSrcA =0;     // PC
          ALUSrcB =1;     // 4
          alu_pc = 1;     // PC+4
          PCWrite=1;      // pc fetch
          PCSource =0;    // alu_result
        end
        `EX_1 : begin
          next_state = 4;
          ALUSrcA = 1;    // RF
          ALUSrcB = 2;    // immediate_value
        end
        `MEM : begin
          next_state =0;
          IorD =1;        // ALUOut
          MemWrite =1;    // write data to memory
        end
        default: begin
    end
      endcase
    end
    else if(opcode == `BRANCH) begin
    case(current_state)
    `IF: begin
      next_state = 1; 
      MemRead = 1; 
      IRWrite =1;
    end
    `ID: begin
      next_state = 2; 
    end
    `EX_1: begin 
      next_state = 3;
      ALUSrcA =0;      // PC
      ALUSrcB =2;      // immediate value
      alu_pc = 1;      // ADD
    end
    `EX_2: begin       // for bcond
      next_state = 0; 
      ALUSrcA =1;      // RF
      ALUSrcB =0;      // RF
      PCWrite = 1;     // write pc
      PCbranch = 1;    // is it branch? yes
    end
    default: begin
    end
    endcase
  end
  else if(opcode == `JAL) begin
    case(current_state)
    `IF: begin
       next_state = 1; 
       MemRead = 1; 
       IRWrite =1;
    end
    `ID: begin
       next_state = 5; 
       ALUSrcA =0;     // PC
       ALUSrcB =1;     // 4
       alu_pc = 1;     // PC + 4
    end
    `WB: begin
       next_state = 0; 
       MemtoReg = 0;   // ALUOut 
       RegWrite = 1;   // write data to RF
       ALUSrcA = 0;    // PC
       ALUSrcB = 2;    // immediate value
       PCSource = 0;   // alu result
       PCWrite = 1;    // write pc
    end
    default: begin
    end
    endcase
  end
  else if(opcode == `JALR) begin
    case(current_state)
    `IF: begin
       next_state = 1;
       MemRead = 1; 
       IRWrite =1;
    end
    `ID: begin
       next_state = 5;
       ALUSrcA =0;     // PC
       ALUSrcB =1;     // 4
       alu_pc = 1;     // PC + 4
    end
    `WB: begin
       next_state = 0; 
       MemtoReg = 0;   // 
       RegWrite = 1;   // write data to RF
       ALUSrcA = 1;    // RF
       ALUSrcB = 2;    // immediate value
       PCSource = 0;   // alu result
       PCWrite = 1;    // write pc
    end
    default: begin
    end
    endcase
  end
  else if(opcode == `ECALL) begin //ecall
      next_state =0;
      is_ecall =1;   //ecall 초기화
      ALUSrcA =0;    // PC
      ALUSrcB =1;    // 4
      alu_pc = 1;    // PC + 4
      PCSource = 0;  // alu result
      PCWrite=1;     // write data to PC
      MemRead =1;    // read memory
      IRWrite =1;    // instruction write
  end
  else begin //IF
    next_state = 1;
    MemRead =1;
    IRWrite =1;
  end
  end


endmodule
