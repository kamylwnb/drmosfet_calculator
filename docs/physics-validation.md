# Flipper physical verification – 2026-12-29
Firmware mntm-012, target F7. Compiled with uFBT SDK 1.5.1, API 88.2.
Native C desktop regression suite plus 24 new physics/unit checks passed.
New calculation cases were entered through the Flipper's virtual D-pad via USB RPC; all values below were visually read from the actual LCD.

| Tool | Entered values | LCD result |
|---|---|---|
| Sound Doppler, approach | 1000 Hz, +36 km/h, 20 C | 1029.9922 Hz |
| Sound Doppler, recession | 1000 Hz, -36 km/h, 20 C | 971.705053 Hz |
| Radio Doppler | 433 MHz, +100 m/s | 144.433277 Hz |
| EM wavelength | 433 MHz | 0.692361335 m |
| Ideal quarter-wave | 433 MHz | 0.173090334 m |
| Ideal half-wave | 433 MHz | 0.346180667 m |
| Dry-air sound speed | -10 C | 325.24 m/s |
| Sound Doppler invalid speed | 1000 Hz, 400 m/s, 20 C | DZIEDZINA (domain error) |
| LED resistor regression | 5 V, 2 V, 15 mA | 200 ohm |
| Cardano regression | p=24, q=-56 | Delta=1296, A=64, B=-8, x=2 |

All ten physical test results matched the independent reference within display precision. LCD captures under physical-tests.
FAP SHA256: 487D66D6B4101CA01F47704011F145EA3108CEED0BFC7EF61DACCF79D1CB323A.
Verified byte-for-byte readback from canonical SD path; previous FAP backed up separately.
Public catalog 2.2 unchanged.
