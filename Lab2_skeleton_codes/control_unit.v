module control_unit ( input [6:0] opcode,
                        input alu_bcond,
                        output reg pc_src1,
                        output reg pc_src2,
                        output reg mem_read,
                        output reg mem_to_reg,
                        output reg mem_write,
                        output reg alu_src,
                        output reg write_enable,
                        output reg pc_to_reg,
                        output reg is_ecall);



always @(*) begin
    write_enable = 1'b0;
    alu_src = 1'b0;
    mem_read = 1'b0;
    mem_to_reg = 1'b0;
    mem_write = 1'b0;
    pc_to_reg = 1'b0;
    is_ecall = 1'b0;
    pc_src1 = 1'b0;
    pc_src2 = 1'b0;

    if ( (opcode != 7'b0100011) && (opcode != 7'b1100011)) begin //reg_write
        write_enable = 1'b1;
    end
    if ( (opcode != 7'b0110011) && (opcode != 7'b1100011)) begin 
        alu_src = 1'b1;
    end
    if (opcode == 7'b0000011) begin
        mem_read = 1'b1;
        mem_to_reg = 1'b1;
    end
    if (opcode == 7'b0100011) begin
        mem_write = 1'b1;
    end
    if ( (opcode == 7'b1101111) | (opcode == 7'b1100111)) begin 
        pc_to_reg = 1'b1;
    end
    if ((opcode == 7'b1101111) | ((opcode == 7'b1100011) && alu_bcond)) begin 
        pc_src1 = 1'b1;
    end
    if (opcode == 7'b1100111) begin 
        pc_src2 = 1'b1;
    end
    if (opcode == 7'b1110011) begin
        is_ecall = 1'b1;
    end

end

endmodule
