# Pokémon Channel — Decompilation

An early-stage matching decompilation of **Pokémon Channel** (GameCube, USA, `GPAE01`).

The goal is C source code that compiles, with the original Metrowerks CodeWarrior compiler, to a
byte-identical copy of the retail game executable (`main.dol`).

This repository contains **no game assets, ROMs, ISOs or executables**. You need your own legally obtained
copy of the game to build it.

## Progress

[![Progress map: one square per source file, sized by code size. Green = fully matched, blue = in progress.](progress.svg)](https://imyourhuckleberryponcho.github.io/Pokemon-Channel-Decomp/progress.html)

Each square is one source file, sized by how much code it contains. Click the map for an interactive
version where hovering a square shows the file name and how much of it matches.

| | |
|---|---|
| Functions that match byte for byte | 2577 of 5264 |
| Code matched (bytes in those functions) | 23.7% |
| Overall similarity of the drafted code to the original ("fuzzy" match) | 76.2% |
| Functions with a real name | 3106 of 5264 |
| Complete files linked into the build | none yet |

Last updated 2026-11-26.

## How this code was produced

The code in `src/` comes from two places. `src/game/` is the output of an automated script pipeline (described
below) that nobody has cleaned up yet. `src/ref/` is library code (SDK, C runtime, sound driver, sysdolphin ...)
that **other decompilation projects** reconstructed; it was located in this game by comparing compiled code and is used
under those projects' licenses, see [THIRD_PARTY.md](THIRD_PARTY.md). The steps, all run unattended:

1. **Analysis.** [decomp-toolkit](https://github.com/encounter/decomp-toolkit) analyses `main.dol` and finds
   the functions and data (`config/GPAE01/symbols.txt`, `splits.txt`).
2. **Splitting.** A script cuts the code into units of roughly 32 functions each. The original file
   boundaries are not known yet, which is why the files are called `t<address>.c`.
3. **First drafts.** [m2c](https://github.com/matt-kempster/m2c) translates each function's assembly into C,
   with the jump tables, the float constants and function prototypes inferred from the whole program. A script
   repairs the result until the real compiler accepts it: it declares missing identifiers, adds casts, and comments
   out what still does not compile. Those places are marked in the source (`/* draft: did not compile */`,
   `/* draft: stub */`).
4. **Compiler selection.** The drafts are scored under every available CodeWarrior version and the best one
   is kept (CodeWarrior GC/1.3).
5. **Automated search.** Rule-based source rewrites, a register-allocation solver and
   [decomp-permuter](https://github.com/simonlindholm/decomp-permuter) try variations of each function. A
   variation is kept only if the compiled bytes get closer to, or equal to, the original; every kept result
   is compiled and compared again before it is written.
6. **Library code.** Compiled library sources of other GameCube decompilation projects are compared with this game's
   code; matching stretches become their own files in `src/ref/`, kept only if they compile to the same (or clearly
   closer) bytes here.
7. **Names.** Most names were assigned by scripts: the game's own script engine table (the `scr_...` functions and the
   functions behind them), matches with named library code that the surrounding functions and the calls confirm, and the
   opcode table of the built-in Pokémon mini emulator (the `S1C88_op_...` functions). About sixty were chosen by reading
   the code. Everything else is still `fn_<address>`.

The scripts and the know-how behind steps 3 to 5 are published separately as a
[matching-decompilation toolkit](https://github.com/imyourhuckleberryponcho/Decomp-Toolkit).

### What that means for the code you see here

- It reads like machine output, because it is: `temp_r3` variables, `M2C_UNK` types, raw pointer offsets
  instead of structs, labels instead of loops in places.
- A function that is counted as matched compiles to the original instructions, but nobody has reviewed it for
  meaning yet. Matching is measured by objdiff, which ignores symbol references: about twenty of the matched functions
  still refer to a different symbol than the original in one place.
- Names taken from near (not exact) matches, and the names chosen by reading, are best guesses.
- Files in `src/game/` are arbitrary chunks of the executable, not the original source files.

Human work (real types, structs, file boundaries, readable code) starts from this base.

## Building

### Requirements

- Python 3.9+
- [Ninja](https://ninja-build.org/) 1.3+
- Windows, Linux or macOS (on non-Windows hosts the original compilers run through
  [wibo](https://github.com/decompals/wibo) or Wine; the build downloads what it needs)

### Steps

1. Clone the repository.

2. Extract `sys/main.dol` from your copy of the game (USA, `GPAE01`) and place it at
   `orig/GPAE01/sys/main.dol`. Any GameCube disc extraction tool (e.g. Dolphin's "Extract System Data")
   works.

3. Configure and build:

   ```
   python configure.py
   ninja
   ```

   The build ends with a progress report. No source file is linked into the final executable yet, so
   `build/GPAE01/main.dol` is still assembled from the original code and the check against the retail
   executable passes for that reason.

## Repository layout

| Path | Contents |
|---|---|
| `src/game/` | Drafted C source, one file per chunk of the executable |
| `src/ref/` | Library code from other decompilation projects (see `THIRD_PARTY.md`) |
| `include/ref/` | The headers that library code needs, per project, with its license |
| `include/` | The small shared header the drafts use, and m2c's helper macros |
| `config/GPAE01/` | Symbol map, file splits, unit list and compiler setting for the USA version |
| `configure.py` | Lists every source file and whether it currently matches |
| `tools/` | Build tooling (from the decomp-toolkit project template) |

## Contributing

Pick a function from `build/GPAE01/report.json`, improve its C, and compare the compiled object with the
original using [objdiff](https://github.com/encounter/objdiff) (`objdiff.json` is generated by
`configure.py`). A function only counts once it matches byte for byte.

## About the original game

Pokémon Channel was developed by Ambrella and published by Nintendo and The Pokémon Company (2003).
Pokémon is a trademark of Nintendo, Creatures Inc. and GAME FREAK inc.

## Acknowledgements

- [decomp-toolkit](https://github.com/encounter/decomp-toolkit) and its project template, and
  [objdiff](https://github.com/encounter/objdiff)
- [m2c](https://github.com/matt-kempster/m2c) and
  [decomp-permuter](https://github.com/simonlindholm/decomp-permuter)
- The projects listed in [THIRD_PARTY.md](THIRD_PARTY.md), whose library code is used here
- The [Super Smash Bros. Melee](https://github.com/doldecomp/melee) and
  [Kirby Air Ride](https://github.com/doldecomp/kar) decompilations, whose function names were matched against this game

## Legal

This project is not affiliated with or endorsed by Nintendo, The Pokémon Company, Ambrella, Creatures or
GAME FREAK. It contains no copyrighted game data; the source code is an independent reconstruction for
interoperability and preservation. Released under CC0 1.0 (see `LICENSE`), except the
third-party code in `src/ref/` and `include/ref/`, which stays under its own licenses (see `THIRD_PARTY.md`).
