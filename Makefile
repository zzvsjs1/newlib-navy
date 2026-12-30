# The Navy build selects a single ABI for Newlib, libm and libgcc.
NAVY_HOME ?= $(abspath ../..)
.PHONY: archive clean
archive:
	@bash "$(NAVY_HOME)/scripts/runtime/build.sh" "$(ISA)"
	@mkdir -p build
	@cp "$(NAVY_HOME)/runtime/build/$(ISA)/sysroot/riscv64-unknown-elf/lib/libc.a" "build/libc-$(ISA).a"

clean:
	rm -rf build
