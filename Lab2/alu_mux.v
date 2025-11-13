module alu_mux(
    input alu_src,
    input [31:0] rs1_dout,
    input [31:0] rs2_dout,
    input [31:0] imm_gen_out,
    output reg [31:0] alu_in_1,
    output reg [31:0] alu_in_2
);

assign alu_in_1 = rs1_dout;
assign alu_in_2 = (alu_src)? imm_gen_out:rs2_dout;



endmodule
