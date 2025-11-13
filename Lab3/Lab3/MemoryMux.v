module MemoryMux(
     input [31:0] current_pc,    // input
     input [31:0] ALUOut,  // input
    input IorD,          // input
    output reg [31:0] addr    // output
  );  

// IorD = 0: addr = current_pc, IorD = 1: addr = ALUOut
assign addr = (IorD == 1'b0) ? current_pc : ALUOut; 
  
endmodule
