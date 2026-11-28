`timescale 1ns / 1ps
// From: https://github.com/Lichee-Pi/Tang_FPGA_Examples/blob/master/0.LED/src/led.v
module top
	(
		input wire CLK_IN,
		input wire RST_N,
		output wire [2:0] LED
	);

	parameter time1 = 25'd24_000_000;//24 Mhz

	reg [2:0]  rledout;
	reg [24:0] count;
	reg [1:0]  shift_cnt;
	
	initial begin
		count     = 25'b0;
		rledout   = 3'b1;
		shift_cnt = 2'b0;
	end

	always @(posedge CLK_IN) begin
		if (RST_N == 0) begin
			count     <= 25'b0;
			rledout   <= 3'b1;
			shift_cnt <= 2'b0;
		end
	
		if (count == time1) begin 
 			count <= 25'd0;
 			
 			if(shift_cnt == 2'b10)begin
				rledout   <= 3'b1;
				shift_cnt <=2'b0;
 			end
 			else begin
 				rledout   <= {rledout[1:0],1'b0};
				shift_cnt <= shift_cnt + 1'b1;
			end
 		end
 		else begin
 			count <= count + 1'b1;
		end
	end
	
	assign LED = rledout;
endmodule
