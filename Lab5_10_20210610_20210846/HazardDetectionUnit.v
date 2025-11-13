`include "opcodes.v"

module HazardDetectionUnit (
    input  [6:0] opcode,
    input        ID_EX_MemRead,
    input  [4:0] ID_EX_RegisterRd,
    input  [4:0] IF_ID_RegisterRs1,
    input  [4:0] IF_ID_RegisterRs2,
    input        ID_EX_reg_write,
    output reg   PCWrite,
    output reg   IF_ID_Write,
    output reg   signalmuxselect  // 1이면 제어신호를 0으로 대체 (nop)
);

always @(*) begin
    if(opcode ==`ECALL)begin
            if(ID_EX_RegisterRd ==17 && ID_EX_reg_write ==1) begin
                PCWrite=0;
                IF_ID_Write=0;
                signalmuxselect = 1;
            end
            else begin
                PCWrite =1;
                IF_ID_Write =1;
                signalmuxselect = 0;
            end
        end
    else if (ID_EX_MemRead &&
        ((ID_EX_RegisterRd == IF_ID_RegisterRs1) || 
        (ID_EX_RegisterRd == IF_ID_RegisterRs2)) &&
        (ID_EX_RegisterRd != 0) // rd가 0이 아닐 때만 hazard 발생
    ) begin
        // Hazard 발생 → 정지 시그널 출력
        PCWrite = 0;
        IF_ID_Write = 0;
        signalmuxselect = 1;
    end else begin
        // Hazard 없음 → 정상 동작
        PCWrite = 1;
        IF_ID_Write = 1;
        signalmuxselect = 0;
    end
    
end

endmodule





