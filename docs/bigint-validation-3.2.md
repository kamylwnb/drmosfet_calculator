# Version 3.2 — exact huge numbers (2026-12-30)

- New Mathematics > Huge numbers: exact factorial n!, ordered permutations without replacement P(n,k), unordered combinations C(n,k). Whole literal decimal n,k range 0..200, k<=n; no double rounding of input or output. The original scientific factorial and all other functions preserved. Exact results are not transferred to double-based Ans. The 3.1 indexed SD asset retains all 420 prior records byte-for-byte, with 18 additional records (438 total, 73 lessons).
- Host: 40,803 exact integer results for the complete valid domain n,k=0..200 independently compared with Python factorial/perm/comb; every grouped display row reconstructs the exact number. Invalid input/range checks and PL/EN scroll tests PASS. Full regression: 138 form calculations, 2,187 study/UI screens, 94 fraction bars; all 438 asset decoder/authoring checks and six corrupt/missing cases PASS.
- Physical candidate Momentum: 245 LCD frames, 167 scrollbar positions, 130 digit result frames. Visually verified 52! and used its ten digit glyphs as calibration for a binary-LCD decoder; decoded **6,890 digit occurrences** and all spaces/groups of all 130 actual frames against independently computed Python decimal strings. The physical screen showed 52! 68 digits, 200! 375 digits with 22 scroll positions, P(52,5)=311875200, C(52,5)=2598960, C(200,100) 59 digits, and 0!, 1!, 20!, zero k. Invalid n=201 and k>n produced readable warnings in both languages and allowed correction. Both languages' earlier real quadratic formula and result matched 3.1 pixels. Full 3.1 physical regression is separately archived; all previous features were retested on host, selected existing feature on physical device.
- Canonical physical repeat: 93 additional LCD frames, 63 scrollbar positions, 12 exact-result frames (484 independently decoded digit occurrences), identical to the validated candidate. Momentum FAP SHA256 `9089E953261645F97F78C33EBC0433B0E0221BC06D5935969E277938394AA65B` (111032 B), official FAP SHA256 `C0DEA0705F0840BEDB640011F6F73ACE209D00C0223625CACC653946294FC5D2` (111036 B). Official API88.2 compiled/APPCHK; physical Momentum API87.1 only. Installed canonical readback exact; SD asset `AF5C3D4D65C20A0216EA86E1E82C31F5C2DE555242A2310B095A4D23E09C3321` exact candidate/canonical extraction. Temporary FAP and asset directory removed, one calculator remains. Prior 3.1 backed up at SHA `CC49758BFF5A44A5F10E1C750E05E72631008C6613B282B49D7468D6BACB6856`.

## Physical RAM

| State | Free heap [B] | Largest block [B] |
|---|---:|---:|
| Before launch | 127296 | 89944 |
| 3.2 open | 72304 | 45272 |
| 200! 375-digit result displayed | 72424 | 45272 |
| Closed | 127256 | 89944 |

Observed free ~70.6 KiB and largest block ~44.2 KiB, comfortably above budgets 32/16 KiB. 3.1 open 74848 B in its paired measurement, so 3.2 consumes roughly 2.5 KiB more in steady state; background heap varies slightly. These are CLI snapshots, not isolated maximum/peak profiling. FAP file size and heap are different metrics.

Physical screenshots: real LCD at scale 3, including exact 52!, 200! first/last viewport and k>n warning.
