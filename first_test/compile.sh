yosys -p read_verilog blink.v; synth_gowin -family gw5a -top led -json blink.json

/home/awewsomegamer/FPGA-Tools/sysroot/usr/local/bin/nextpnr-himbaechel --json blink.json --write pnr_blink.json --device GW5A-LV25MG121NES --vopt family=GW5A-25A --vopt cst=tangprimer25k.cst

gowin_pack -d GW5A-25A -o blink.fs pnr_blink.json
