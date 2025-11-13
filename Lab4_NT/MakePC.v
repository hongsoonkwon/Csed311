module MakePC(
    input [31:0] ID_EX_pc,
    input [31:0] ID_EX_imm,
    input [31:0] ID_EX_rs1_data,
    input ID_EX_is_jal,
    input ID_EX_is_jalr,
    input ID_EX_is_branch,
    input alu_bcond,
    output reg [31:0] new_pc
);
always @(*)begin
    new_pc = ID_EX_pc + 4;
    
    if(ID_EX_is_branch)
        new_pc = alu_bcond? ID_EX_pc + ID_EX_imm: ID_EX_pc + 4;
    if(ID_EX_is_jal)
        new_pc = ID_EX_pc + ID_EX_imm;
    if(ID_EX_is_jalr) new_pc = (ID_EX_rs1_data + ID_EX_imm) 
    & 32'hFFFFFFFE;
end

endmodule
