`include "CLOG2.v"

`define IDLE        3'b000
`define TAG_CHECK   3'b001
`define EVICT       3'b010
`define WRITE_BACK  3'b011
`define ALLOCATE    3'b100

module Cache #(parameter LINE_SIZE = 16,
               parameter NUM_SETS = 4,
               parameter NUM_WAYS = 4) (
    input reset,
    input clk,

    input is_input_valid,
    input [31:0] addr,
    input mem_rw,
    input [31:0] din,

    output reg is_ready,
    output reg is_output_valid,
    output reg [31:0] dout,
    output reg is_hit);

localparam SETS_bits = `CLOG2(NUM_SETS);
localparam LINE_bits = `CLOG2(LINE_SIZE);

// Wire declarations
wire is_data_mem_ready;

// seperation addr
wire [27 - SETS_bits:0] tag;
assign tag = addr[31:SETS_bits + 4];

wire [SETS_bits-1:0] index;
assign index = addr[SETS_bits + 3:4];

wire [1:0] block_off;
assign block_off = addr[3:2];

// Reg declarations
integer i;    // for repetition
integer j;    // for repetition
integer temp;
integer next_update_ways; // for ways
integer update_ways; // for ways
//cache design
reg [LINE_SIZE * 8 - 1:0] 
data_bank [0:NUM_SETS-1][0:NUM_WAYS-1];
reg [31 - LINE_bits - SETS_bits:0]  
tag_bank  [0:NUM_SETS-1][0:NUM_WAYS-1];
reg        is_valid  [0:NUM_SETS-1][0:NUM_WAYS-1];
reg        is_dirty  [0:NUM_SETS-1][0:NUM_WAYS-1];
integer    LRU_rank  [0:NUM_SETS-1][0:NUM_WAYS-1];

//FSM state
reg [2:0] current_state;
reg [2:0] next_state;

// previous status
reg [31:0] _mem_addr;
reg _mem_read;
reg _mem_write;
reg [LINE_SIZE * 8 - 1:0] _din;
reg [LINE_SIZE * 8 - 1:0] _dout;
reg _mem_is_input_valid;
wire _mem_is_output_valid;
reg [LINE_SIZE*8-1:0] update_cache_data;
reg       update_cache_flag;
reg       update_cache_valid;
reg       update_cache_dirty;
reg       update_LRU_rank;

reg hit;

wire request_arrived;

assign request_arrived =  is_input_valid;
assign is_ready = is_data_mem_ready;
assign is_output_valid = (next_state == `IDLE);
//assign is_output_valid = (next_state == `IDLE);

initial begin
  current_state = `IDLE;
  next_state = `IDLE;
  for(i=0;i<NUM_SETS;i=i+1)begin
    for(j=0;j<NUM_WAYS;j=j+1)begin
      data_bank[i][j] = 0;
      tag_bank [i][j] = 0;
      is_valid [i][j] = 0;
      is_dirty [i][j] = 0;
      LRU_rank [i][j] = j;
    end
  end
  dout = 32'b0;
  update_cache_flag = 0;
  update_cache_valid = 0;
  update_cache_dirty = 0;
  update_cache_data = 128'b0;
  _mem_addr = 32'b0;
  _mem_is_input_valid = 0;
  _mem_write = 0;
  _mem_read = 0;
  _din = 128'b0;
  //ready = 0;
  hit = 0;
  is_hit = 1;
  update_ways = 0;
  next_update_ways = 0;
  update_LRU_rank = 0;
end



  always @(posedge clk)begin
    if(reset) begin
      current_state <= `IDLE;
      update_ways <= 0;
    end
    else begin 
      current_state <= next_state;
      update_ways <= next_update_ways;
    end
  end


  always @(posedge clk)begin
    if(reset)begin
      for(i=0;i<NUM_SETS;i=i+1)begin
        for(j=0;j<NUM_WAYS;j=j+1)begin
          data_bank[i][j] <= 0;
          tag_bank [i][j] <= 0;
          is_valid [i][j] <= 0;
          is_dirty [i][j] <= 0;
          LRU_rank [i][j] <= j;
        end
      end
    end
    else if(update_cache_flag)begin
        data_bank[index][next_update_ways] <= update_cache_data;
        tag_bank [index][next_update_ways] <= tag;
        is_valid [index][next_update_ways] <= update_cache_valid;
        is_dirty [index][next_update_ways] <= update_cache_dirty;
    end

    if(update_LRU_rank)begin
        temp <= LRU_rank[index][next_update_ways];
        for (i = 0; i < NUM_WAYS; i = i + 1) begin
          if (i == next_update_ways) begin
            LRU_rank[index][i] <= 0;
          end 
          else if (LRU_rank[index][i] < temp) begin
            LRU_rank[index][i] <= LRU_rank[index][i] + 1;
          end

        end
    end
end


always @(*)begin
  next_state = current_state;
  //hit = 0;
  dout = 32'b0;
  update_cache_flag = 0;
  update_cache_valid = 0;
  update_cache_dirty = 0;
  update_cache_data = 128'b0;
  _mem_addr = 32'b0;
  _mem_is_input_valid = 0;
  _mem_write = 0;
  _mem_read = 0;
  _din = 128'b0;
  //ready = 0;
  hit = 0;
  is_hit = 1;
  next_update_ways = update_ways;
  update_LRU_rank = 0;
  
  case(current_state)

    `IDLE:begin
      if(is_input_valid)begin
        next_state = `TAG_CHECK;
      end
      else next_state = `IDLE;
    end

    `TAG_CHECK:begin
      for( i=0; i<NUM_WAYS; i=i+1 )begin
        if((tag_bank[index][i] == tag) && (is_valid[index][i] == 1))begin 
          hit = 1;
          next_update_ways = i;
        end
      end 
      
      if(hit == 1)begin //hit
        update_LRU_rank = 1;
        if(mem_rw == 0)begin //read
          //make read data
          case(block_off)
            2'b00: dout = data_bank[index][next_update_ways][31:0];
            2'b01: dout = data_bank[index][next_update_ways][63:32];
            2'b10: dout = data_bank[index][next_update_ways][95:64];
            2'b11: dout = data_bank[index][next_update_ways][127:96];
            endcase
          //go first state
          next_state = `IDLE;
        end
        else begin //write
          //update cache in next clk
          update_cache_flag = 1;
          update_cache_valid = 1;
          update_cache_dirty = 1;
          case(block_off)
          2'b00: update_cache_data = {data_bank[index][next_update_ways][127:32], din};
          2'b01: update_cache_data = {data_bank[index][next_update_ways][127:64], din, data_bank[index][next_update_ways][31:0]};
          2'b10: update_cache_data = {data_bank[index][next_update_ways][127:96], din, data_bank[index][next_update_ways][63:0]};
          2'b11: update_cache_data = {din, data_bank[index][next_update_ways][95:0]};
          endcase
          //go first state
          next_state = `IDLE;
        end
        is_hit = 1;
        //cache_ready = ready;
        
      end
      else begin // miss
        is_hit = 0;
        next_state = `EVICT;
      end
    end

    `EVICT:begin
      is_hit = 0;
      //find the oldest block by LRU law
      for( i=0; i<NUM_WAYS; i=i+1 )begin
        if(LRU_rank[index][i] == 3) next_update_ways = i;
      end

      // if dirty, we should store it in memory
      if(is_dirty[index][next_update_ways] == 1) next_state = `WRITE_BACK;
      else                           next_state = `ALLOCATE; 
    end

    `WRITE_BACK:begin
      // if data ready, write data in memory
      is_hit = 0;
      if(is_data_mem_ready)begin
        _mem_addr = {tag_bank[index][update_ways], index, 4'b0000};
        _mem_is_input_valid = 1;
        _mem_write = 1;
        _mem_read = 0;
        _din = data_bank[index][update_ways];

        next_state = `ALLOCATE;
      end
      else begin
        next_state = `WRITE_BACK;
      end
    end

    `ALLOCATE:begin
      //
      _mem_addr = addr;
      _mem_is_input_valid = 1;
      _mem_write = 0;
      _mem_read = 1;

      is_hit = 0;
      
      if(_mem_is_output_valid)begin
        is_hit = 1;

        update_cache_flag = 1;
        update_cache_valid = 1;
        update_cache_dirty = 0;
        update_cache_data = _dout;
        update_LRU_rank = 1;

        _mem_is_input_valid = 0;

        next_state = `TAG_CHECK;
      end
      else next_state = `ALLOCATE;
    end
    default:begin
      next_state = `IDLE;
    end

  endcase
end


  // Instantiate data memory
  DataMemory #(.BLOCK_SIZE(LINE_SIZE)) data_mem(
    .reset(reset),
    .clk(clk),

    .is_input_valid(_mem_is_input_valid),
    .addr(_mem_addr >> LINE_bits),        // NOTE: address must be shifted by CLOG2(LINE_SIZE)
    .mem_read(_mem_read),
    .mem_write(_mem_write),
    .din(_din),

    // is output from the data memory valid?
    .is_output_valid(_mem_is_output_valid),
    .dout(_dout),
    // is data memory ready to accept request?
    .mem_ready(is_data_mem_ready)
  );
endmodule
