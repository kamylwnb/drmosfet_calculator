# 2.8 verification (2026-12-30)

- Actual Flipper Zero, Momentum mntm-012, application target F7 API 87.1. Official F7 API 88.2 also compiler-tested, not physically run on official firmware.
- Portable C regression passed, including 21 thermal/unit checks. Host tests exercised 124 PL/EN calculations, 1073 rendered screens and 84 fraction bars.
- USB RPC test drove the actual app, captured 1055 frames, verified 84 distinctly rendered fraction bars and 124 calculation result screens (62 per language); all numeric results read from actual LCD screenshots matched the reference cases. Also confirmed 255 = FF = 11111111, resistor 472 = 4.7 kOhm, capacitor 104 = 100 nF. The runner's first attempt had a cursor-tracking mistake; corrected the runner, not the calculator. Its second-language raw keypad initially had a similar cursor mismatch; a focused fresh-start re-test verified both English roots pixel-for-pixel against the Polish results.
- Real root keypad test: sqrt(81) = 9 and cbrt(27) = 3. Long OK opens the category menu; returning to the calculator preserves the expression, result and selected key. Polish restored after the EN test.
- Installed exact tested binary, verified SD readback SHA256 798F7E040720978F1EAA30F8C86A70A46A73D894EA760AD815C6A1630EF0658F. Three canonical starts and two exits passed; final calculator left open. Previous 2.6 retained as backup (SHA256 A870A2432162AA7CA8AFC6095CC408E5436D6BB16D76D0D90F66F066E8903679).
- Official API 88.2 FAP SHA256 8EDEB8A763F79B281B6F851B563455AE5EE93068C2C2278535BF1667103F1088.
- screenshots/*-28.png are exact pixels captured from the physical LCD, enlarged 4x without filtering; no generated screenshots. All thermal calculations are ideal estimates with assumptions provided before calculating.
