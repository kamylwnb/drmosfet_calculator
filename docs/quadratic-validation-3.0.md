# Version 3.0: quadratic functions — QA (2026-12-30)

- Source: preserves every existing operation; first Mathematics group contains Delta, Real roots, Vertex, Axis of symmetry, and Function value f(x). The original quadratic roots solver is reused. Cardano remains separate. Four additional science forms, one extra input field for f(x), and bilingual formula/legend and practical examples. Non-quadratic a=0 is explicitly rejected; D<0 no real zeros and D=0 a double root; vertex reports min/max.
- Host MSVC regression: 132 form calculations with full existing PL/EN menu traversal, 2042 rendered study screens, 90 horizontal formula fractions, calculator/physics/thermal tests PASS. New numerical assertions include positive/negative/zero Delta, min/max vertex, symmetry axis, negative argument and a=0.
- Real Momentum mntm-012 F7 API 87.1 candidate: 288 physical LCD frames, 136 validated scrollbar rail/thumb positions. 34 numeric/error results (17 cases each language) visually verified: all five operations, discriminant signs, different root counts, a=0, min/max, negative argument, four fields. One initial USB frame capture timed out; repeat with extended waiting passed completely. Canonical installation re-run: 192 physical frames, 136 scrollbar positions, all 10 normal result frames identical byte-for-byte to candidate results (5 per language).
- Official SDK F7 API 88.2: compiled and APPCHK PASS; not physically tested on official firmware.
- Storage: 105552 B FAP; exact canonical SHA256 `C2C64BEFE287AEDE4DFA4CD7C89C8F26C85268FB7FD46615936844384519D6D7`. Official FAP SHA256 `E086535BCE272E0EE28412D9A87E6A31DC2671B3F635FC6E4E1C61A2C1654B34`. The previous 2.9 canonical was backed up and readback matched SHA256 `50BF5784CD52E3D2EF1799BF79DC9F1D939A253D2461C67CC841CE296F21F15C` before replacement. Temporary candidate was removed; one calculator remains installed.

## Real heap (CLI `free`)

| State | Free heap [B] | Largest block [B] |
| --- | ---: | ---: |
| 2.9 before | 127832 | 89944 |
| 2.9 open | 57848 | 23400 |
| 2.9 after | 127640 | 89944 |
| 3.0 candidate before | 127816 | 89944 |
| 3.0 candidate open | 54728 | 20344 |
| 3.0 candidate after | 127736 | 89944 |
| 3.0 canonical before | 127832 | 89944 |
| 3.0 canonical open | 54808 | 20344 |
| 3.0 canonical after quadratic form navigation/calculation | 54928 | 20344 |
| 3.0 canonical closed | 127816 | 89944 |

Total heap 189648 B. Installed 3.0 leaves about 53.5 KiB free, with a largest block of 19.9 KiB; the observed launch cost is ~71.3 KiB. Compared to 2.9, the additional heap cost is around 3 KiB. Targets >=32 KiB free and >=16 KiB largest block passed in these measured scenarios. History/minimum heap includes prior firmware operations; it is not treated as this app's isolated cost. These snapshots are not exhaustive runtime peak profiling. FAP file size and runtime RAM are distinct.

The five new 3.0 PNG files under screenshots are real physical LCD captures enlarged by 3. No simulated LCD shown as hardware evidence.

