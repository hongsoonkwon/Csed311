module ALUMUX(
    input ALUSrc,        
    input [31:0] rs2_dout,              
    input [31:0] imm_gen_out,  
    input [31:0] rs1,  
    output reg [31:0] alu_in_2,
    output reg [31:0] alu_in_1   
);

always @(*) begin
    if(ALUSrc) begin
    alu_in_2 = imm_gen_out;
    alu_in_1 = rs1;
    end
    else begin alu_in_2 = rs2_dout; 
    alu_in_1 = rs1;
    end
end

endmodule


