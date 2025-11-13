module PCMUX(
    input predict_correct,
    input [31:0] predict_pc,
    input [31:0] new_pc,
    output reg [31:0] next_pc
);

always @(*)begin
if(predict_correct) next_pc = predict_pc;
else next_pc = new_pc;
end
endmodule
