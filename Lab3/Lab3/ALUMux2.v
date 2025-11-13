module ALUMux2(
    input [1:0]  ALUSrcB,        
    input [31:0] B,              
    input [31:0] imm_gen_out,    
    output reg [31:0] alu_in_2   
);

always @(*) begin
    case (ALUSrcB)
        2'b00: alu_in_2 = B;               
        2'b01: alu_in_2 = 32'd4;           
        2'b10: alu_in_2 = imm_gen_out;     
        default: alu_in_2 = 32'd0;         
    endcase
end

endmodule
