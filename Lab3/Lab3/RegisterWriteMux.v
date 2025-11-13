module RegisterWriteMux(
     input MemtoReg,    // input
     input [31:0] ALUOut,  // input
    input [31:0] MDR,          // input
    output reg [31:0] rd_din    // output
  );

assign rd_din = (MemtoReg == 1'b0) ? ALUOut : MDR; 
// MemtoReg = 0: rd_din = ALUOut, MemtoReg = 1: rd_din = MDR
  
endmodule

