module blinker(
	       input wire    clk,
	       input integer rate,
	       output wire   blink
	       );

   reg [31:0] itick;
   reg	     iblink;

   
   always @(posedge clk) begin
      itick <= itick + 1;

      if (itick >= rate) begin
	 itick <= 0;
	 iblink <= ~iblink;
      end
   end

   assign blink = iblink;
endmodule // blinker	       
