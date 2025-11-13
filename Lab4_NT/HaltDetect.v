module HaltDetect (input is_ecall,
                input [31:0] alu_result,
                input [4:0] ID_EX_rd,
                output reg is_halted
);

always @(*)begin
if(is_ecall && (alu_result == 10) && ID_EX_rd == 17) is_halted = 1'b1;
else is_halted = 1'b0;

end


endmodule

