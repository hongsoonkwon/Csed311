module calpc (
    input PCSource,
    input [31:0] alu_result,     // From ALU (PC + 4 or branch target)
    input [31:0] ALUOut,         // From ALUOut register (e.g., JAL target)
    input PCbranch,
    input alu_bcond,
    input [31:0] current_pc,
    output reg [31:0] next_pc        // Next PC
);
    always @(*)begin
    if(PCbranch ==1)begin
        if(alu_bcond==1)begin
            next_pc = ALUOut;
        end
        else begin
            next_pc = current_pc + 4;
        end
    end
    else if(PCSource == 0 )begin
        next_pc = alu_result;
    end
    else begin
        next_pc = ALUOut;
    end
    end

endmodule

