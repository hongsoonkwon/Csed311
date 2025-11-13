`define Strongly_not_taken 2'b00
`define Weakly_not_taken   2'b01
`define Weakly_taken       2'b10
`define Strongly_taken     2'b11

module BranchPrediction(
    input  wire        clk,
    input  wire        reset,
    input  wire [31:0] current_pc,       // PC at fetch stage
    input  wire [31:0] ID_EX_pc,         // PC at branch resolution
    input  wire        actual_taken,     // actual branch outcome
    input  wire        ID_EX_is_branch,  // is branch in EX stage
    input  wire        is_branch,
    input  wire        is_jal,
    input  wire        is_jalr,
    output reg  [31:0] predict_pc        // predicted next PC
);

wire predicted_taken;
wire tag_hit;
integer i;

reg [1:0]  PHT_state [0:31];
reg [4:0]  BHSR;
reg [24:0] tag_table [0:31];
reg valid_table [0:31];
reg [31:0] BTB       [0:31];


wire [4:0]  index      = current_pc [6:2];
wire [24:0] tag        = current_pc [31:7];

wire [4:0]  EX_index   = ID_EX_pc [6:2];
wire [24:0] EX_tag     = ID_EX_pc [31:7];

wire [4:0] entry       = BHSR ^ index;
wire [4:0] EX_entry    = BHSR ^ EX_index;

initial begin
     BHSR = 5'd00000;
        for(i=0; i<32; i = i + 1)begin
            PHT_state[i] = `Strongly_not_taken;
            tag_table[i] = 25'd0;
            BTB[i] = 32'd0;
            valid_table[i] = 1'b0;
        end
end

assign tag_hit = ((tag_table[index] == tag) && valid_table[index]);
assign predicted_taken = tag_hit && (PHT_state[entry][1] == 1'b1);

always @(*)begin
    if (is_jal || is_jalr) predict_pc = current_pc + 4;
    else if(predicted_taken) predict_pc = BTB[index];
    else predict_pc = current_pc + 4;
end

always @(posedge clk)begin
    if(reset)begin
        BHSR <= 5'd00000;
        for(i=0; i<32; i = i + 1)begin
            PHT_state[i] <= `Strongly_not_taken;
            tag_table[i] <= 25'd0;
            BTB[i] <= 32'd0;
            valid_table[i] <= 1'b0;
        end
    end
    else if(ID_EX_is_branch)begin
        case(PHT_state[EX_entry])
            `Strongly_not_taken:
                 PHT_state[EX_entry] <= actual_taken? 
                 `Weakly_not_taken: `Strongly_not_taken;
            `Weakly_not_taken:
                PHT_state[EX_entry] <= actual_taken?
                `Weakly_taken: `Strongly_not_taken;
            `Weakly_taken:
                PHT_state[EX_entry] <= actual_taken?
                `Strongly_taken: `Weakly_not_taken;
            `Strongly_taken:
                PHT_state[EX_entry] <= actual_taken?
                `Strongly_taken: `Weakly_taken;
            default: PHT_state[EX_entry] <= `Strongly_not_taken;
        endcase
        
        BHSR <= {BHSR[3:0], actual_taken};

        if(actual_taken)begin
            BTB[EX_index]       <= ID_EX_pc;
            tag_table[EX_index] <= EX_tag;
            valid_table[EX_index] <= 1'b1;
        end
    end
    end




endmodule
