# Spectrum FN — PS4 Fortnite GoldHEN Plugin

Updated aimbot + ESP modules for the Spectrum Fortnite plugin.

## Build
Push to `main`. GitHub Actions compiles the PRX and uploads it as an artifact
named `spectrum-fn-prx`. Download it from the Actions run page.

## Deploy (over FTP, no PC needed)
1. Enable GoldHEN FTP on the PS4.
2. FTP `spectrum_fn.prx` to `/data/GoldHEN/plugins/`.
3. Edit `/data/GoldHEN/plugins.ini` — add the title entry from `plugins.ini`.
4. Restart Fortnite.

## Offsets
Fill `RuntimeOffsets` in `source/offsets.h` for your Fortnite build.
Sample values for health/shield/position are from a published PS4 tool config.
The rest must be resolved (MemDBG from phone, or a known-good offset set).
