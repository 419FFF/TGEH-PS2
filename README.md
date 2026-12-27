# Animaniacs: The Great Edgar Hunt (PS2, SLES-52729) decompilation

Made with [decompdecomp](https://github.com/n-delic/decompdecomp) and AI agents. Each file in `src/` is one function whose C compiles to the game's own bytes with `ee-gcc-2.95.3 -O2 -G0`, its assembly passed through the rules SN Systems' assembler had (nops, 64-bit constants). This is the matched C only, not yet a tree that rebuilds the game, and no game files are included. Some address ranges need other settings: see `compiler_ranges.txt`.

## Progress (27 December 2026)

| | Functions | Bytes of code |
|---|---|---|
| Matched | 3,527 of 5,029 (70.1%) | 1,016,492 of 1,839,660 (55.25%) |
| Still open | 1,502 | 823,168 |

![Decompilation progress map](progress/decompdecomp-progress.svg)

Green: matched. Gold: attempted. Grey: open. Red: set aside.
