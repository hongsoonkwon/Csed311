 module cal_pc(next_pc, pc_src1, pc_src2, alu_result, imm_gen_out, current_pc);

    input [31:0] current_pc;
    input pc_src1;
    input pc_src2;
    input [31:0] alu_result;
    input [31:0] imm_gen_out;
    output reg [31:0] next_pc;    

    
    
    always @(*) begin 

        if (pc_src2) begin
            assign next_pc = alu_result;
        end
        else if (!pc_src2 && pc_src1) begin
            assign next_pc = current_pc + imm_gen_out;
        end
        else begin
            assign next_pc = current_pc + 4;
        end
    end


    
endmodule
