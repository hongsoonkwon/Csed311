module IsCorrect(
    input ID_EX_is_branch,
    input ID_EX_is_jal,
    input ID_EX_is_jalr,
    input [31:0] ID_EX_predict_pc,
    input [31:0] new_pc,
    output reg predict_correct
);

always @(*)begin
    if (ID_EX_predict_pc == new_pc) predict_correct = 1'b1;
    else if(!ID_EX_is_branch && !ID_EX_is_jal && !ID_EX_is_jalr ) predict_correct = 1'b1;
    else predict_correct = 1'b0;
end

endmodule
