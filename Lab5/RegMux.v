module RegMux(input is_ecall,
            input [4:0] rs1,
            output reg [4:0] real_rs1
);

always @(*)begin
if(is_ecall) real_rs1 = 17;
else real_rs1 = rs1;
end



endmodule

