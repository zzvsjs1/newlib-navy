# Newlib for Navy

`upstream/` contains the unmodified [Newlib 4.6.0 release](https://sourceware.org/pub/newlib/newlib-4.6.0.20260123.tar.gz)
dated 23 January 2026. The SHA-256 of the source archive is
`6ff27e3bf022666f43f7802255be680eeff722ac181b1725d21e2e8318604ee3`.
See [COPYING.NEWLIB](upstream/COPYING.NEWLIB) and the accompanying licence files.

Navy checks out this repository at `navy-apps/libs/libc`. Its runtime build
configures the release out of tree, using the same target ABI, thread options
and headers for libc, libm and GCC's runtime libraries. The OS adapters and
Navy-specific headers live in `navy-apps/libs/libos`. The Newlib build uses
the upstream source lists and disables libgloss and the default system calls.

To build just the libraries from this directory within a Navy checkout, run
`make ISA=riscv64 archive`. The other supported RISC-V targets are
`riscv32` and `riscv32e`. The resulting sysroot is under
`navy-apps/runtime/build/<ISA>/sysroot/riscv64-unknown-elf`. The archive
target also copies libc to the traditional `build/libc-<ISA>.a` path.

To refresh the import, replace the entire `upstream/` directory from a
verified release archive, including dotfiles and files ignored by upstream,
then update the version and checksum here and pin the new commit in Navy.
