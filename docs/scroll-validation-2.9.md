# Physical verification: 2.9 (2026-12-30)

- Built on F7, Momentum mntm-012 API 87.1 and official SDK API 88.2. The physical unit ran Momentum; official build compiler-tested only.
- Host regression: 124 calculation forms, 1919 rendered screens, 84 formula fractions, thermal and units checks.
- Physical USB RPC: 2141 actual LCD frames, 1571 scrollable-document captures including 1559 validated scrollbar rail/thumb positions. 47 category/menu rail checks matched expected scrollability. Every multi-row document was traversed down and up; return to its last position matched the original raw LCD frame. Right/Left viewport jumps and long Up line scrolling were independently confirmed.
- All 128 physical calculation/SMD result frames (62 calculations + 2 SMD decoders per language) were byte-identical to the independently visually checked 2.8 LCD results. Four root-key result frames and six base-conversion frames were also identical. Advanced palette sin(30) = 0.5 was checked on candidate and installed build.
- One RPC test launch immediately after the long suite reported a start error; the file and loader state were verified, retry succeeded, and the final installation passed three canonical launches and two exits.
- Installed exact Momentum FAP SHA256 50BF5784CD52E3D2EF1799BF79DC9F1D939A253D2461C67CC841CE296F21F15C; previous 2.8 backup SHA256 798F7E040720978F1EAA30F8C86A70A46A73D894EA760AD815C6A1630EF0658F. Official FAP SHA256 817EF0B88238C03F8BBCDD2873C0F86F5832EC202CC6B9FA6B603568501288AD.
- Screenshots ending -29.png are physical 128x64 LCD pixels scaled by 4, not simulated. 66 practical use contexts and worked examples are educational models, not claims of measured data.
