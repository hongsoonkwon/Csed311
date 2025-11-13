module ImmediateGenerator(input [31:0] inst, 
                            output reg [31:0] imm_gen_out);


wire [6:0] opcode;
assign opcode = inst[6:0];

always @(*) begin
    case (opcode)
        7'b1101111: //J-type
        imm_gen_out = {{12{inst[31]}}, 
        inst[19:12], 
        inst[20],
        inst[30:21],
        1'b0};

        7'b1100111, //I-type
        7'b0000011,
        7'b0010011: 
        imm_gen_out = {{21{inst[31]}}, 
        inst[30:20]};

        7'b1100011: //B-type
        imm_gen_out = {{20{inst[31]}}, 
        inst[7],
        inst[30:25],
        inst[11:8],
        1'b0};

        7'b0100011: //S-type
        imm_gen_out = {{21{inst[31]}}, 
        inst[30:25],
        inst[11:7]};
    
        default:
        imm_gen_out = 32'b0;

    endcase
end

endmodule
