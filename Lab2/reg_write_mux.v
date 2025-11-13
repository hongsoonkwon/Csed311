module reg_write_mux(
    input pc_to_reg,
    input [31:0] current_pc,
    input [31:0] mem_dread,
    output reg [31:0] rd_din
);

assign rd_din = (pc_to_reg)? current_pc+4:mem_dread;
endmodule
