  module alu(
    input [3:0] alu_op,      // input
    input [31:0] alu_in_1,    // input  
    input [31:0] alu_in_2,    // input 
    output reg [31:0] alu_result,  // output
    output reg alu_bcond   // output
  );
  
    
    


    localparam ADD = 4'b0001;
    localparam SUB = 4'b0010;
    localparam SLL = 4'b0011;
    localparam XOR = 4'b0100;
    localparam SRL = 4'b0101;
    localparam OR  = 4'b0110;
    localparam AND = 4'b0111;

    localparam BEQ = 4'b1000;
    localparam BNE = 4'b1001;
    localparam BLT = 4'b1010;
    localparam BGE = 4'b1011;


always @(*)begin
  
	  alu_result = 32'b0;
    alu_bcond = 1'b0;
	case (alu_op)
		ADD : alu_result = alu_in_1 + alu_in_2;
		SUB : alu_result = alu_in_1 - alu_in_2;
		SLL : alu_result = (alu_in_1 << alu_in_2[4:0]);
		XOR : alu_result = alu_in_1 ^ alu_in_2;
		SRL : alu_result = (alu_in_1 >> alu_in_2[4:0]);
		OR  : alu_result = alu_in_1 | alu_in_2;
		AND : alu_result = alu_in_1 & alu_in_2;

    BEQ : alu_bcond = (alu_in_1 == alu_in_2);
    BNE : alu_bcond = (alu_in_1 != alu_in_2);
    BLT : alu_bcond = ($signed(alu_in_1) <  $signed(alu_in_2));
    BGE : alu_bcond = ($signed(alu_in_1) >= $signed(alu_in_2));
    
    default : begin
	  alu_result = 32'b0;
	  alu_bcond = 1'b0;
    end
    endcase

end


  endmodule
