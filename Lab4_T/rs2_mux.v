module rs2_mux (input [1:0] forwardB,
                input is_store,
                input [31:0] rs2, 
                input [31:0] MEM_WB_dout, 
                input [31:0] EX_MEM_alu_out, 
                input ID_EX_is_jal,
                output reg [31:0] forwarding_rs2, 
                output reg [31:0] forwarding_src);

always @(*) begin
    if (is_store) begin
        forwarding_rs2 = rs2; // No forwarding for store instruction
        case (forwardB)
            2'b01: forwarding_src = MEM_WB_dout; // Forward from MEM stage
            2'b10: forwarding_src = EX_MEM_alu_out; // Forward from EX stage
            default: forwarding_src = rs2; // Default case (should not happen)
        endcase
    end 
    else if (ID_EX_is_jal) forwarding_rs2 = 4;
    else begin
        case (forwardB)
            2'b00: forwarding_rs2 = rs2; // No forwarding
            2'b01: forwarding_rs2 = MEM_WB_dout; // Forward from MEM stage
            2'b10: forwarding_rs2 = EX_MEM_alu_out; // Forward from EX stage
            default: begin forwarding_rs2 = rs2; forwarding_src = rs2; end// Default case (should not happen)
        endcase
    end
end

endmodule



