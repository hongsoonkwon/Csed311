module data_mem_mux(
    input [31:0] dout,
    input [31:0] addr,
    input mem_to_reg,
    output reg [31:0] mem_dread
);
always @(*)begin
mem_dread = (mem_to_reg)? dout:addr;
end
endmodule


