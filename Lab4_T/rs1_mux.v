module rs1_mux (input [1:0] forwardA, 
                input [31:0] rs1, 
                input [31:0] MEM_WB_dout, 
                input [31:0] EX_MEM_alu_out, 
                input [31:0] ID_EX_pc,
                input ID_EX_is_jal,
                output reg [31:0] forwarding_rs1 );

always @(*) begin
case (forwardA)
    2'b00: forwarding_rs1 = rs1; // No forwarding
    2'b01: forwarding_rs1 = MEM_WB_dout; // Forward from MEM stage
    2'b10: forwarding_rs1 = EX_MEM_alu_out; // Forward from EX stage
    default: forwarding_rs1 = rs1; // Default case (should not happen)
endcase
if(ID_EX_is_jal) forwarding_rs1 = ID_EX_pc;
end

endmodule




