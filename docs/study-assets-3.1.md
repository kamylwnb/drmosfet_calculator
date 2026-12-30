# Study text asset format (3.1)

The full bilingual authoring corpus remains in `study.h` (`STUDY_TEXT(...)` pairs) and `study_uses.h`. `tools/generate_study_asset.py` deterministically packages the 70 lessons * 2 locales * 3 kinds into `assets/study.bin` (25,026 bytes). The 420 text records total 19,970 bytes, including NULs, and match the original 3.0 authoring text byte for byte. The largest record is 225 bytes including NUL. The firmware extracts the single FAP asset into its own application asset path. The path follows the filename, so a separate test FAP does not touch the installed app assets.

## Layout

All integer values are little-endian. 16-byte header: magic `DMS1`, uint16 version 1, uint16 record count 420, uint32 total bytes, uint32 reserved=0. Each of 420 index entries is 12 bytes: uint32 absolute offset, uint16 byte count (including NUL), uint16 reserved=0, uint32 FNV-1a checksum. Formula ordinal maps to lab, science, generic sets in that sequence. Within each ordinal, EN then PL; each locale stores legend, example, use. Index and entire text never load into RAM at once.

`study_asset_load` validates header, file size, ordinal, index and record bounds, checksum, terminating NUL and forbids embedded NUL. It opens read-only, seeks directly to one legend record or two example records, then closes the file. Two fixed 256-byte buffers cache only the currently open document. Scroll reads the cache, preserving the original wrapping, fractions, and scrollbar. On missing/corrupt asset, a clear short PL/EN warning appears and the compiled formulas/calculations remain usable; reopening a document retries. No full-text duplicate fallback is embedded. The release build contains a single FAP with `.fapassets`, marked non-loaded by SDK (read-only contents, not `ALLOC` or `LOAD`).

## Development checks

```
python tools/generate_study_asset.py
python tools/generate_study_asset.py --check
cc -std=c11 -I. -Itests/ui_stubs study_asset.c tests/test_asset.c -o asset_test
python tools/test_study_asset.py ./asset_test
```

The portable native host test opens every individual record, compares length and checksum with the authoring input and verifies missing, truncated, wrong magic, wrong count, corrupt index, and altered text. The main UI host tests use the real generated file, not embedded mock text. A separate missing-resource UI regression verifies both language warnings, formula navigation and that quadratic calculations remain intact.

Future revisions should change the generator and version if the record format changes. Adding lessons requires updating count/ordinal mapping and rebuilding assets; the existing static assertion and generator count check prevent stale layouts. Use the same single-app packaging; no separate user-facing modules are required.
