TARGET      ?= 
TOP         ?= top
TEST        ?= 
CONSTRAINTS ?= constraints.cst
SRC         ?= ./src
NET         ?= ./netlists
TBS         ?= ./tb
BUILD       ?= ./build

DEVICE       ?= GW5A-LV25MG121NES
FAMILY       ?= GW5A
VERSION      ?= 25A
FAMILY_LOWER := $(shell echo $(FAMILY) | tr A-Z a-z)
FPGA_TOOLS   ?= $(HOME)/FPGA-Tools

SYNTH   := yosys
SIM     := verilator
PNR     := nextpnr-himbaechel
PACKER  := gowin_pack

VERILOG   := $(shell find ./src -type f -name "*.v*")
TEST_FILE := $(shell find $(TBS) -type f -name "$(TEST).v*")
OBJ_DIR   := $(BUILD)/obj_dir

PACMAN_PACKAGES := python3 yosys eigen verilator
PIP_PACKAGES := apycula

export PATH := $(FPGA_TOOLS)/sysroot/usr/local/bin:$(FPGA_TOOLS)/bin:$(PATH)
export VIRTUAL_ENV := $(FPGA_TOOLS)

.phony: all
all: dirs $(FPGA_TOOLS) lint
ifeq ($(TARGET),)
	@echo "No TARGET specified"
	exit 1
endif

ifneq ($(TEST),)
	$(MAKE) TEST=$(TEST) testbench
endif

	$(SYNTH) -p "read_verilog $(VERILOG); \
		     synth_gowin -family $(FAMILY_LOWER) -top $(TOP) -json $(BUILD)/$(TARGET).json; \
                     write_verilog -noattr $(NET)/$(TARGET).netlist.v" > $(BUILD)/synth.log

	$(PNR) --json   $(BUILD)/$(TARGET).json		\
	       --write  $(BUILD)/$(TARGET).pnr.json 	\
               --device $(DEVICE) 			\
	       --placed-svg $(BUILD)/$(TARGET)_placed.svg \
	       --routed-svg $(BUILD)/$(TARGET)_routed.svg \
               --vopt family=$(FAMILY)-$(VERSION) 	\
	       --vopt cst=$(CONSTRAINTS) > $(BUILD)/pnr.log \

	$(PACKER) -d $(FAMILY)-$(VERSION) 		\
		  -o $(BUILD)/$(TARGET).fs 		\
		     $(BUILD)/$(TARGET).pnr.json > $(BUILD)/pack.log

.phony: lint
lint:
	$(SIM) --lint-only -Wall --top-module $(TOP) $(VERILOG)

.phony: testbench
testbench:
	$(SIM) --binary -j 0 --trace $(TEST_FILE) $(VERILOG) --top $(TEST) -Mdir $(OBJ_DIR)
	$(OBJ_DIR)/V$(TEST)

.phony: get-tools
$(FPGA_TOOLS):
	sudo pacman -S $(PACMAN_PACKAGES) --noconfirm

	mkdir -p $(FPGA_TOOLS)/sysroot && \
		python3 -m venv $(FPGA_TOOLS) && \
		cd $(FPGA_TOOLS) && \
		source bin/activate && \
		pip install $(PIP_PACKAGES) && \
		git clone https://github.com/YosysHQ/nextpnr && \
		cd nextpnr && \
		mkdir -p build && cd build && \
		cmake .. -DARCH="himbaechel" -DHIMBAECHEL_UARCH="gowin" -DBUILD_GUI=ON && \
		make -j$(nproc) && \
		DESTDIR=$(FPGA_TOOLS)/sysroot make install

.phony: dirs
dirs: $(SRC) $(NET) $(TBS) $(BUILD)

$(SRC):
	mkdir -p $(SRC)

$(NET):
	mkdir -p $(NET)

$(TBS):
	mkdir -p $(TBS)

$(BUILD):
	mkdir -p $(BUILD)

.phony: clean
clean:
	rm -rf $(BUILD)
	rm -f waveform.vcd abc.history

