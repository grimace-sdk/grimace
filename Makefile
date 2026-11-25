TOOLCHAIN = $(CURDIR)/cmake/toolchain.cmake
CLANG ?= $(firstword $(wildcard $(CURDIR)/llvm/bin/clang) $(wildcard $(shell brew --prefix llvm 2>/dev/null)/bin/clang) clang)
ROM ?= $(GRIMACE_ROM)
EXPORT_DLLS = addrstor asform ceshell commctrl commdlg coredll cxport htmlview imgdecmp inkx mlang mqoa msgstore msmqrt mshtml ndis ole32 oleaut32 richink secur32 shdocvw tnefutil toolhelp urlmon webview wininet winscard winsock
TARGETS = mips-ce1 mips-ce2 mips-ce201 mips-ce211 mips-ce212 mips-ce3 mips-ce42 mips-ce6 sh3-ce1 sh3-ce101 sh3-ce2 sh3-ce211 sh3-ce3 x86-ce2 \
	arm-ce211 arm-ce212 arm-ce3 arm-ce41 arm-ce42 arm-ce421 arm-ce5 arm-ce51 arm-ce52 arm-ce6
CE6_DEVICES = pwsh2 pwsb1 pwsh4 pwa7300 pwg5300

llvm = $(if $(GRIMACE_$(1)_LLVM),-DGRIMACE_LLVM_ROOT=$(GRIMACE_$(1)_LLVM))
selection = -DGRIMACE_PLATFORM=$(PLATFORM) -DGRIMACE_DEVICE=$(DEVICE)
variant = $(if $(PLATFORM),-$(PLATFORM))$(if $(DEVICE),-$(DEVICE))
llvm_clang = $(if $(GRIMACE_$(1)_LLVM),--clang $(GRIMACE_$(1)_LLVM)/bin/clang,--clang $(CLANG))

.PHONY: check examples packages check-ce6 check-wm check-tables check-lazy check-libc check-libc-host headers docstrings exports check-headers check-cxx-headers check-abi check-stdlib clean

define target
.PHONY: examples-$(1) packages-$(1) check-lazy-$(1) check-libc-$(1)

examples-$(1):
	cmake -S examples -B build/$(1)$(variant) -DCMAKE_TOOLCHAIN_FILE=$(TOOLCHAIN) -DGRIMACE_ARCH=$(2) -DGRIMACE_CE_VERSION=$(3) $(selection) $(call llvm,$(4))
	cmake --build build/$(1)$(variant)

packages-$(1): examples-$(1)
	cmake --build build/$(1)$(variant) --target packages

check-lazy-$(1):
	cmake -S tests/lazy -B build/lazy/$(1)$(variant) -DCMAKE_TOOLCHAIN_FILE=$(TOOLCHAIN) -DGRIMACE_ARCH=$(2) -DGRIMACE_CE_VERSION=$(3) $(selection) $(call llvm,$(4))
	cmake --build build/lazy/$(1)$(variant)

check-libc-$(1):
	cmake -S tests/libc/device -B build/libc/$(1)$(variant) -DCMAKE_TOOLCHAIN_FILE=$(TOOLCHAIN) -DGRIMACE_ARCH=$(2) -DGRIMACE_CE_VERSION=$(3) $(selection) $(call llvm,$(4))
	cmake --build build/libc/$(1)$(variant)
endef

$(eval $(call target,mips-ce1,mips,1,MIPS))
$(eval $(call target,mips-ce2,mips,2,MIPS))
$(eval $(call target,mips-ce201,mips,2.01,MIPS))
$(eval $(call target,mips-ce211,mips,2.11,MIPS))
$(eval $(call target,mips-ce212,mips,2.12,MIPS))
$(eval $(call target,mips-ce3,mips,3,MIPS))
$(eval $(call target,mips-ce42,mips,4.2,MIPS))
$(eval $(call target,mips-ce6,mips,6,MIPS))
$(eval $(call target,sh3-ce1,sh3,1,SH3))
$(eval $(call target,sh3-ce101,sh3,1.01,SH3))
$(eval $(call target,sh3-ce2,sh3,2,SH3))
$(eval $(call target,sh3-ce211,sh3,2.11,SH3))
$(eval $(call target,sh3-ce3,sh3,3,SH3))
$(eval $(call target,x86-ce2,x86,2,X86))
$(eval $(call target,arm-ce211,arm,2.11,ARM))
$(eval $(call target,arm-ce212,arm,2.12,ARM))
$(eval $(call target,arm-ce3,arm,3,ARM))
$(eval $(call target,arm-ce41,arm,4.1,ARM))
$(eval $(call target,arm-ce42,arm,4.2,ARM))
$(eval $(call target,arm-ce421,arm,4.21,ARM))
$(eval $(call target,arm-ce5,arm,5,ARM))
$(eval $(call target,arm-ce51,arm,5.1,ARM))
$(eval $(call target,arm-ce52,arm,5.2,ARM))
$(eval $(call target,arm-ce6,arm,6,ARM))

check: check-abi check-cxx-headers check-stdlib check-lazy check-libc check-ce6 check-wm examples check-tables

examples: $(addprefix examples-,$(TARGETS))

packages:
	cmake -S examples/matrix -B build/matrix $(foreach arch,MIPS SH3 X86 ARM,$(if $(GRIMACE_$(arch)_LLVM),-DGRIMACE_$(arch)_LLVM=$(GRIMACE_$(arch)_LLVM)))
	cmake --build build/matrix

check-lazy: $(addprefix check-lazy-,$(TARGETS))

check-libc: check-libc-host $(addprefix check-libc-,$(TARGETS))

check-ce6:
	cmake -S tests/ce6 -B build/ce6/arm-ce6 -DCMAKE_TOOLCHAIN_FILE=$(TOOLCHAIN) -DGRIMACE_ARCH=arm -DGRIMACE_CE_VERSION=6 $(call llvm,ARM)
	cmake --build build/ce6/arm-ce6
	python3 tests/check-imports.py build/ce6/arm-ce6 --arch arm --version 6
	$(foreach device,$(CE6_DEVICES),cmake -S tests/ce6 -B build/ce6/arm-ce6-$(device) -DCMAKE_TOOLCHAIN_FILE=$(TOOLCHAIN) -DGRIMACE_ARCH=arm -DGRIMACE_CE_VERSION=6 -DGRIMACE_DEVICE=$(device) $(call llvm,ARM) && cmake --build build/ce6/arm-ce6-$(device) && python3 tests/check-imports.py build/ce6/arm-ce6-$(device) --arch arm --version 6 --device $(device) &&) true

check-libc-host:
	mkdir -p build
	cc -O2 -o build/libc-host tests/libc/host.c runtime/libc/big.c runtime/libc/decimal.c runtime/libc/parse.c runtime/libc/format.c runtime/libc/scan.c -lm
	build/libc-host

check-tables:
	python3 tests/check-tables.py build --nm $(dir $(CLANG))llvm-nm

check-wm:
	cmake -S tests/wm -B build/wm/arm-ce52-junosb -DCMAKE_TOOLCHAIN_FILE=$(TOOLCHAIN) -DGRIMACE_ARCH=arm -DGRIMACE_CE_VERSION=5.2 -DGRIMACE_DEVICE=junosb $(call llvm,ARM)
	cmake --build build/wm/arm-ce52-junosb
	python3 tests/check-imports.py build/wm/arm-ce52-junosb --arch arm --version 5.2 --device junosb

check-cxx-headers: check-cxx-headers-mips check-cxx-headers-sh3 check-cxx-headers-x86 check-cxx-headers-arm

check-cxx-headers-mips:
	python3 tests/check-cxx-headers.py --arch mips $(call llvm_clang,MIPS)

check-cxx-headers-sh3:
	python3 tests/check-cxx-headers.py --arch sh3 $(call llvm_clang,SH3)

check-cxx-headers-x86:
	python3 tests/check-cxx-headers.py --arch x86 $(call llvm_clang,X86)

check-cxx-headers-arm:
	python3 tests/check-cxx-headers.py --arch arm $(call llvm_clang,ARM)

check-headers:
	python3 tests/check-headers.py --arch mips $(call llvm_clang,MIPS)
	python3 tests/check-headers.py --arch sh3 $(call llvm_clang,SH3)
	python3 tests/check-headers.py --arch x86 $(call llvm_clang,X86)
	python3 tests/check-headers.py --arch arm $(call llvm_clang,ARM)

check-abi:
	python3 tests/check-abi.py $(call llvm_clang,ARM)

check-stdlib:
	cmake -S tests/stdlib -B build/check-stdlib -DCMAKE_TOOLCHAIN_FILE=$(TOOLCHAIN) -DGRIMACE_ARCH=arm $(call llvm,ARM)
	cmake --build build/check-stdlib

exports:
	python3 tools/cerom.py $(ROM) --exports exports/jornada720-ce3 $(foreach dll,$(EXPORT_DLLS),--dll $(dll).dll)

headers:
	python3 tools/vendor-w32api.py $(GRIMACE_W32API)
	python3 tools/mksdk.py $(call llvm_clang,ARM)
	python3 tools/mkheaders.py --clang $(CLANG)
	python3 tools/mkconstants.py --clang $(CLANG)
	python3 tools/mksdkconstants.py $(call llvm_clang,ARM)
	python3 tools/mkdocs.py

docstrings:
	python3 tools/mkdocs.py

clean:
	rm -rf build
