module ALUMux1(
    input ALUSrcA,         
    input [31:0] current_pc,
    input [31:0] A,         
    output reg [31:0] alu_in_1  
);
always @(*)begin
 alu_in_1 = (ALUSrcA == 1'b0) ? current_pc : A;
end
endmodule
