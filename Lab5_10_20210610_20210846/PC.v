module PC ( input reset,
            input clk,
            input [31:0] next_pc,
            input PCWrite,
            input cache_stall,
            output reg [31:0] current_pc
);

reg [31:0] next_pc_reg;

always @(posedge clk) begin
    if (reset) begin
        current_pc <= 32'b0;
    end
    else if(PCWrite && !cache_stall) begin
        current_pc <= next_pc;
        next_pc_reg <= next_pc;
    end
    else begin
        current_pc <= next_pc_reg;
    end
end


endmodule

