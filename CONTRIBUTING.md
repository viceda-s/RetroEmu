# Contributing to RetroEmu

The project is defended on observed behaviour: test ROMs passing and games
running. The workflow below keeps `main` buildable on Linux at all times.

## Ground rules from the subject

Breaking one costs the deliverable.

- Language: **C++** (CMake) or **Rust** (Cargo). This repo uses C++17 + CMake.
- Graphics, input and audio go through **SDL2** only. No Qt, GTK, SFML, wgpu.
- One command builds one runnable executable; the build procedure is documented.
- Must build and run on **Linux**.
- The GUI offers at least **load, play, pause**.
- **No commercial ROM in the repository**, ever. Only the MIT test bundle,
  homebrew, or dumps of cartridges you own, kept outside the repo.
- The original boot ROM is copyrighted: do not ship it. Use an open one (e.g. SameBoy's) or your own.

## Branches

`main` is protected. Nothing lands on it directly.

```
feat/issue-<number>-<short-slug>     new capability
fix/issue-<number>-<short-slug>      something broken
docs/issue-<number>-<short-slug>     documentation only
chore/<short-slug>                   tooling, CI, repository plumbing
```

## Commits

[Conventional Commits](https://www.conventionalcommits.org/), scoped by area:

```
feat(cpu): implement the CB-prefixed instruction set
fix(ppu): correct sprite priority on CGB
docs(mbc): explain ROM/RAM bank switching in MBC5
chore(ci): add the build workflow
```

## Evidence

A pull request without evidence cannot be reviewed. Attach what proves it works:

| Area | Evidence |
|---|---|
| cpu | Debugger output (registers, next instruction, step); blargg/mooneye result |
| ppu | Screenshot of `acid2/dmg-acid2.gb` or a one-frame / one-second debugger run |
| mbc | Mooneye `mbc1` / `mbc2` / `mbc5` results; save file survives a restart |
| cgb | CGB test ROM screenshot; double speed, HDMA, VRAM bank checks |

Screenshots go in the pull request body, not in the repository.

## Before opening a pull request

- [ ] `make && make test` passes on Linux (CI runs the same commands).
- [ ] `clang-format` applied (`.clang-format`); the subject imposes no style, readability counts.
- [ ] No ROM, save, state file, or boot image slipped in (the `guard` workflow checks).
- [ ] Rebase or merge `main` and resolve conflicts.

## Terminology

Any hardware term you use may be asked about at the defence. If a PR introduces
a concept (OAM DMA, STAT interrupt quirks, MBC banking...), document it in
`docs/` while it is fresh.
