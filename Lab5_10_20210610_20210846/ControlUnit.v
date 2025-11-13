`include "opcodes.v"

module ControlUnit ( input [6:0] opcode,
                        output reg mem_read,
                        output reg mem_to_reg,
                        output reg mem_write,
                        output reg alu_src,
                        output reg write_enable,
                        output reg pc_to_reg,
                        output reg is_ecall,
                        output reg is_branch,
                        output reg is_jal,
                        output reg is_jalr,
                        output reg is_input_valid,
                        output reg mem_rw
                        );



always @(*) begin
    assign write_enable = 1'b0;
    assign alu_src = 1'b0;
    assign mem_read = 1'b0;
    assign mem_to_reg = 1'b0;
    assign mem_write = 1'b0;
    assign pc_to_reg = 1'b0;
    assign is_ecall = 1'b0;
    assign is_branch = 1'b0;
    assign is_jal = 1'b0;
    assign is_jalr = 1'b0;
    assign mem_rw = 1'b0;
    assign is_input_valid = 1'b0;

    if ( (opcode != `STORE) && (opcode != `BRANCH)) begin //reg_write
        assign write_enable = 1'b1;
    end
    if ( (opcode != `ARITHMETIC) && (opcode != `BRANCH)) begin 
        assign alu_src = 1'b1;
    end
    if( opcode == `BRANCH) 
     assign is_branch = 1'b1;
    if (opcode == `LOAD) begin
        assign mem_read = 1'b1;
        assign mem_to_reg = 1'b1;
        assign mem_rw = 1'b0;
        assign is_input_valid = 1'b1;
    end
    if (opcode == `STORE) begin
        assign mem_write = 1'b1;
        assign mem_rw = 1'b1;
        assign is_input_valid = 1'b1;
    end
    if ( (opcode == `JAL)) begin 
        assign pc_to_reg = 1'b1;
        assign is_jal = 1'b1;
    end
    if ((opcode == `JALR)) begin 
        assign pc_to_reg = 1'b1;
        assign is_jalr = 1'b1;
    end
    if (opcode == `ECALL) begin
        assign is_ecall = 1'b1;
    end
    
end

endmodule

