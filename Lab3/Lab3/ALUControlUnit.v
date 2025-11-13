`include "opcodes.v"

module ALUControlUnit(
    input [31:0] inst,
    input alu_pc,
    output reg [3:0] alu_op
);

wire func7 = inst[30];
wire [2:0] func3 = inst[14:12];
wire [6:0] opcode = inst[6:0];

always @(*) begin
    alu_op = 0;

    if(alu_pc == 1 ) alu_op = 4'b0001;
    else begin
    case (opcode)
        `LOAD, `STORE, `JAL, `JALR: begin
            // 기본 연산: ADD (e.g., LW, SW, JAL, JALR)
            alu_op = 4'b0001;
        end

        `BRANCH: begin
            // Branch 연산
            case (func3)
                3'b000: alu_op = 4'b1000; // BEQ
                3'b001: alu_op = 4'b1001; // BNE
                3'b100: alu_op = 4'b1010; // BLT
                3'b101: alu_op = 4'b1011; // BGE
                default: alu_op = 4'b1111; // undefined
            endcase
        end

        `ARITHMETIC: begin
            // R-type 연산
            case (func3)
                3'b000: alu_op = (func7 == 1'b1) ? 4'b0010 : 4'b0001; // SUB or ADD
                3'b001: alu_op = 4'b0011; // SLL
                3'b100: alu_op = 4'b0100; // XOR
                3'b101: alu_op = 4'b0101; // SRL
                3'b110: alu_op = 4'b0110; // OR
                3'b111: alu_op = 4'b0111; // AND
                default: alu_op = 4'b1111;
            endcase
        end

        `ARITHMETIC_IMM: begin
            // I-type 연산
            case (func3)
                3'b000: alu_op = 4'b0001; // SUB or ADD
                3'b001: alu_op = 4'b0011; // SLL
                3'b100: alu_op = 4'b0100; // XOR
                3'b101: alu_op = 4'b0101; // SRL
                3'b110: alu_op = 4'b0110; // OR
                3'b111: alu_op = 4'b0111; // AND
                default: alu_op = 4'b1111;
            endcase
        end

        default: begin
            alu_op = 4'b0000; // NOP or undefined
        end
    endcase

    end

end

endmodule
