# Spectrum_FN_Beta.sprx - full source dump

Recovered from `Spectrum_FN_Beta.sprx` (OpenOrbis PS4 plugin, module
`fn_console_unlocker`). Input md5: `c7f8f56eab459b4001559e85c3f0f46f`.

## Files

| file | what it is |
|---|---|
| `src/` | whole source tree - one pseudo-C file per function, folder per subsystem |
| `functions.c` | pseudo-C function index (prototypes + sizes + xrefs) |
| `symbols.csv` | every recovered function and data label |
| `Spectrum_FN_Beta.rebuilt.elf` | synthetic ELF64 with the full image, sections and symbols, for IDA / Ghidra |
| `Spectrum_FN_Beta.sprx` | copy of the input binary |
| `sprx/sourceleaksploit.sprx` | built plugin - every visible `Spectrum FN` string replaced with `AutismSpectrum leaked ItsSploited`, load banner keeps `R1 + □ to open` |
| `md5.txt` | per-file hashes + manifest self-hash |
| `dump/00_MODULE.txt` | SCE/ELF container report, phdrs, mapping, counts |
| `dump/01_text.s` | full disassembly of all code, capstone-annotated |
| `dump/02_data.s` | every non-code byte as asm (`.asciz` / `.byte` / `.zero`) |
| `dump/03_strings.txt` | flat string index (addr, file offset, text) |
| `dump/04_dynlib.txt` | dynlib metadata strings + RELATIVE relocations |

## src layout

Each function is a standalone pseudo-C file named `fn_<addr>_<hint>.c`,
where the hint is taken from the function's own strings. Functions are
grouped by what their strings reference:

| `src/aimbot/` | 5 functions |
| `src/camera/` | 6 functions |
| `src/core/` | 783 functions |
| `src/esp/` | 95 functions |
| `src/gui/` | 694 functions |
| `src/input/` | 29 functions |
| `src/runtime/` | 4 functions |
| `src/world/` | 129 functions |

`u64 fn_x(u64 a0, ...)` - register model: arguments arrive in
rdi rsi rdx rcx r8 r9, return in rax. Address comments are image-relative
(module base 0); `str_` is a string literal, `g_` a global, `imp_` a call
outside the recovered code.

## Layout

The .sprx is an SCE container: a PS4 SCE header at file 0, an ELF64
header grafted at file `0x120`, 7 program headers, the payload image at
file `0x4000`, and OpenOrbis dynlib metadata at file `0xE20000`.

`vaddr = file_offset - 0x4000`. The address space covers
`0x0..0xE26000`; the last `0x4000` bytes (`.bss`) have no file bytes.

## Recovered

- `130642` instructions across `1745` function entries
- `9942` strings, `1745` recovered function files
- generator tools used to produce this tree are not shipped

## srcleak patch

`sprx/sourceleaksploit.sprx` is the input binary with the brand swapped in
place: menu title, FOV page title, load banner and the five startup/failure
toasts now read `AutismSpectrum leaked ItsSploited`. The banner keeps its second
line `R1 + □ to open`. Replacement strings live in the dead string pool at
vaddr `0x78380` (the old `Spectrum FN Loaded` literal plus the 1133 zero bytes
after it, inside the RW segment); the six `lea` sites that referenced the old
strings were repointed there. The only remaining `Spectrum` bytes are the
`/data/GoldHEN/Spectrum/...` config paths, untouched so existing configs load.
Menu wordmark `SPECTRUM` now reads `AUTISMM` (in place at 0x1075E4), and the footer open/close hint now draws `Full source leak by ItsSploited` from the same pool (site 0xE1FFB). Binary edit only - no rebuild, container unchanged otherwise.

First build placed the strings in the zero tail at vaddr `0x148F28`. That
range is not free: the loader writes the resolved `memcpy` pointer at
`0x148F30` and the allocator keeps heap state at `0x148F40`/`0x148F50`, so
the text corrupted libc and the game crashed right after the load toast. The
current build touches nothing in `0x148F00..0x149300`.