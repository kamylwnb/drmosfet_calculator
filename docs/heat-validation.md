# Dr.MOSFET Calculator 2.6 — Heat verification

- 11 heat formulas, including water, aquarium, kettle, air-only room, steady losses, heating energy, illustrative and user-specified floor-area estimates, surface conduction and net heat/effective thermal capacity. Formulas display on LCD. Time defaults to minutes; seconds/minutes/hours supported.
- Portable calculation regression and 21 new thermal/unit checks PASS. Host UI: 17 scientific and 45 lab forms in each of EN and PL, plus existing Doppler navigation, programmer, SMD and expressions PASS.
- Official SDK API 88.2 and Momentum mntm-012 API 87.1 both built successfully. Physical device firmware mntm-012.
- 14 physical cases per run, two complete runs; all actual LCD results visually confirmed, including zero-volume domain error, minutes/hours/seconds equivalents, and 37 input frames identical between the two runs. First run exposed notes touching the footer; final layout adjusted and rechecked on physical LCD.
- Actual examples (ideal): 100 W, 100 L, 1 h = 0.860009556 C; 2000 W, 1 L, rise 80 C = 2.79066667 min; 100 L, 5 C, 120 min = 290.694444 W; 1000 W, 30 m3, 60 s = 1.65837479 C; 1500 W, 10 min = 250 Wh.
- Verified canonical readback SHA256 A870A2432162AA7CA8AFC6095CC408E5436D6BB16D76D0D90F66F066E8903679; original 2.5 SHA256 B7D45CE7439266EFB5F5D85BD0CCB99F6D7BEA5993EB28F95CECE1C6F359A0CC retained as backup. Canonical path launched three times, two Back exits to browser without crash, final menu Heat open. Test FAP removed.
- Official FAP SHA256 E8638679BEEE39CAB13E3B3E2E0B71B29315A0E7103D431AE777430D99388230. Official build was compiler-tested only, not physically run on official firmware.
- Estimates intentionally omit losses as documented. 80 W/m2 is only a worked illustrative assumption, not a heater-sizing recommendation. Aquarium and kettle outputs are liquid-water ideal calculations; no thermostat or safety limits.
