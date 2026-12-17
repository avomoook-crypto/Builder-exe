# Deltarune Builder (Windows 7 x86 starter)

This repository currently builds a **32-bit Windows input checker**, not a game port or PKG packager.

## Input layout

Select the parent directory containing:

- `chapter1_windows/data.win`
- `chapter2_windows/data.win`

## Build

GitHub Actions cross-compiles the executable for 32-bit Windows. No compiler is needed on your laptop.

1. Open the **Actions** tab.
2. Select **Build Windows 7 x86**.
3. Run **Run workflow** (or wait for a push build).
4. Open the completed run and download the `DeltaruneBuilder-Windows7-x86` artifact.

The executable checks that both chapter data files exist and are non-empty. It does **not** convert game assets, run the game, or create a PS3 PKG yet.
