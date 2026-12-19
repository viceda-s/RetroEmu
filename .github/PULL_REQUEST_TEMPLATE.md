## What

<!-- Briefly describe the change. -->

## Why

<!-- The subject requirement or problem being addressed. -->

## Evidence

<!--
This project is defended on observed behaviour. Paste output or drag in a capture.
  CPU   debugger output: registers, next instruction, single step; mooneye/blargg result
  LCD   screenshot of acid2 or a frame/one-second debugger run showing visible changes
  MBC   mooneye mbc1/mbc2/mbc5 results, save file persisted across runs
  CGB   screenshot of a CGB ROM, double speed / HDMA / VRAM bank test result
-->

```
```

## Scope

- Area: `cpu` / `ppu` / `mmu` / `mbc` / `input` / `gui` / `cgb` / `bonus` / `docs` / `ci`

## Issue

Closes #<!-- issue-number -->

## Checklist

- [ ] Commit messages follow [Conventional Commits](https://www.conventionalcommits.org/).
- [ ] `make && make test` passes on Linux.
- [ ] No ROM (`.gb`, `.gbc`), save file, or boot ROM committed.
- [ ] Branch is up to date with `main`.
