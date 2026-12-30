# Version 3.3 - special relativity validation (2026-12-30)

- Five new Physics > Special relativity forms, PL/EN: gamma, observer/proper time, contracted length, relativistic kinetic energy. Speed v/c, m/s or km/s; time s/min/h; mass kg; energy J. Independent Decimal references (90 digits) for 60 cases including beta=1e-12 and near light speed, relative tolerance 1e-12, invalid speed boundaries PASS. The energy formula avoids cancellation. All previous 438 SD text records retained byte-for-byte, with 30 added (468 records, 78 lessons). The 3.1 indexed format and two 256 B caches remain unchanged.
- Host regression: 148 calculations, 2423 study/UI screens, 118 fraction bars, PL/EN unit/domain and graphical radical checks, exact bigint 40803 cases, all 468 asset records plus six malformed/missing cases PASS.
- Real Momentum device candidate final: 298 LCD frames, 194 scrollbar positions, 30 numerical result screens inspected visually in both languages; invalid v=c (ratio and m/s) and zero mass correction; 0.8c gamma=1.66666667, 60 min -> 100 min, reverse 100 min ->60 min, 10m ->6m, 1kg at 0.8c ->5.99170119e16 J, 1e-8c ->4.49377589 J, zero velocity ->0 J; selected existing 52! LCD unchanged bit-for-bit. A first physical pass also completed with 298/194/30, then spacing between radical roof and fraction bar refined and full repeat completed. An interrupted repeat due to the disconnected PC was not counted. All earlier features retested on host; selected earlier operation retested physically.
- Canonical physical repeat: 240 LCD, 194 scrollbar positions, 10 results, 206 document/result frames identical to candidate pixels; all units and formula legends confirmed. First RPC opening after canonical installation timed out while opening the newly updated app; retry succeeded without modifying the FAP and complete physical regression passed. The canonical FAP and extracted asset readbacks are exact. Temporary test FAP and its assets removed; one calculator remains.

## Build and SHA256

| File | Size (B) | SHA256 |
|---|---:|---|
| Momentum API87.1 FAP, physically tested | 117196 | AF6523B7666A25EDC1D2EE8415BADDBD72E280530C5D86004B06C6B622C7FF6A |
| Official API88.2 FAP, built/APPCHK, not physically tested | 117204 | AEE4B3807F16FD3BB4A80BFAFE45D00B8329897A1952A9CAD6D479A1409D7B5F |
| Extracted study.bin (candidate/canonical) | 28824 | A9455B41F123303121B06C8D689FFCFFA1FE08F450659FACC317CE4033ABAE71 |
| Prior canonical 3.2 backup | 111032 | 9089E953261645F97F78C33EBC0433B0E0221BC06D5935969E277938394AA65B |

## Physical RAM (Momentum CLI)

| State | Free heap [B] | Largest block [B] |
|---|---:|---:|
| Before launch | 127200 | 89944 |
| 3.3 open | 69976 | 44224 |
| Gamma 0.8c result shown | 70056 | 44224 |
| Closed | 127168 | 89944 |

Total heap reported 189648 B; 3.3 app-open free heap ~68.3 KiB, largest free block ~43.2 KiB. Compared to the 3.2 paired snapshot (72304/45272 B), about 2.3 KiB less free. Both above 32/16 KiB targets. CLI snapshots are not isolated peak profiling. No added full-text duplicate in RAM. FAP file size is not heap usage.
