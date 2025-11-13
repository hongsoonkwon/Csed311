module alu_control_unit(input func7,
                        input [2:0] func3,
                        input [6:0] opcode,
                        output reg [3:0] alu_op);



    always @(*) begin
                if ((opcode == 7'b0110011 && func3 == 3'b000 && func7 == 1'b0) //ADD
                    |(opcode == 7'b0010011 && func3 == 3'b000) //ADDI
                    |(opcode == 7'b0000011 && func3 == 3'b010) //LW
                    | (opcode == 7'b0100011 && func3 == 3'b010) //SW
                    | (opcode == 7'b1100111) //JALR
                    | (opcode == 7'b1101111) //JAL
                    ) begin 
                        alu_op = 4'b0001;
                end
                else if((opcode == 7'b0110011 && func3 == 3'b000 && func7 == 1'b1) //SUB
                        ) begin 
                        alu_op = 4'b0010;
                end
                else if ((opcode == 7'b0110011 && func3 == 3'b001) //left shift
                         |(opcode == 7'b0010011 && func3 == 3'b001) //left shift i
                         ) begin
                        alu_op = 4'b0011;
                end
                else if ((opcode == 7'b0110011 && func3 == 3'b100) //XOR
                        | (opcode == 7'b0010011 && func3 == 3'b100) //XORI
                        ) begin
                        alu_op = 4'b0100;
                end
                else if ((opcode == 7'b0110011 && func3 == 3'b101) //right logical shift
                        | (opcode == 7'b0010011 && func3 == 3'b101) //right logical shift I
                        ) begin
                        alu_op = 4'b0101;
                end
                else if ((opcode == 7'b0110011 && func3 == 3'b110) //OR
                        | (opcode == 7'b0010011 && func3 == 3'b110) //OR I
                        ) begin
                        alu_op = 4'b0110;
                end
                else if ((opcode == 7'b0110011 && func3 == 3'b111) //AND
                        | (opcode == 7'b0010011 && func3 == 3'b111) //AND I
                        ) begin
                        alu_op = 4'b0111;
                
                end
                else if(opcode == 7'b1100011)begin
                        case(func3)
                                3'b000: alu_op = 4'b1000; //BEQ
                                3'b001: alu_op = 4'b1001; //BNE
                                3'b100: alu_op = 4'b1010; //BLT
                                3'b101: alu_op = 4'b1011; //BGE
                                default: alu_op = 4'b1111;
                        endcase
                end
                else begin
                    alu_op = 4'b0000;
                end

        end

endmodule
