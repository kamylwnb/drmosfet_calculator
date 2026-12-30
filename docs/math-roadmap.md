# Mathematics roadmap / Plan matematyczny

Keep existing calculator capabilities and progressively add tested operations. The 3.0 scope is the quadratic-function section only. Future releases should be small and empirically verified.

| Stage | Topics (proposed, not implemented here) |
| --- | --- |
| Secondary school I | Functions: linear, polynomial, rational, exponential and logarithmic; domain, zeros, monotonicity and transformations. |
| Secondary school II | Sequences (arithmetic/geometric), sums, equations and inequalities; triangle trigonometry and identities. |
| Secondary school III | Descriptive statistics, combinations, probability, analytic geometry. |
| University I | Complex numbers, matrices, determinants, systems of equations, vectors; numerical methods. |
| University II | Limits, derivatives, integrals, Taylor series, introductory differential equations. |
| University III | Fourier/Laplace transforms and engineering applications. |

## Physics and curiosities (proposed)

- Mechanics: motion, acceleration, conservation of energy/momentum, rotation and oscillations.
- Thermodynamics: heat balances with losses, state equations and calorimetry; preserve existing thermal calculators without duplicate forms.
- Optics: reflection, refraction, thin lenses, diffraction; clearly distinguish ideal approximations from measurements.
- Waves and vibrations: period, frequency, superposition, standing waves, damping and resonance. Keep existing Doppler and sound-speed tools; add experiments that reuse them.
- Electromagnetism: field and induction, impedance, phasors and transient RC/RLC models; reuse existing RLC critical damping, RC time, resonance and capacitor energy tools rather than duplicate them.
- Example experiments: compare an RC charge/discharge curve to the oscilloscope, measure a low-voltage RLC resonance and compare with f0; estimate capacitor energy and compare measured sound speed with the existing dry-air model. Formula, assumptions, units and model-versus-measured distinction are mandatory.
- Curiosities: golden ratio, Fibonacci sequence, Euler's identity, modular arithmetic, prime factorization and numerical approximations; link to practical examples rather than adding duplicates.

## RAM strategy (proposed)

- Keep shared, small calculation engines, avoid duplicated formula solvers. Fixed-size reusable buffers and on-demand workspaces.
- Move bulky bilingual formula/legend/example text into indexed SD application assets, read one page at a time; preserve PL/EN and offline operation. This needs a prototype with file errors, fallback behavior, scroll performance and asset packaging tests before replacing embedded assets.
- If heavy solvers are needed, investigate loading a **single** dynamic plugin at a time, freeing it before opening another module. One user-visible app catalog entry; performance and memory overhead must be measured first.
- Each release: measure CLI `free` with the app closed and running, repeat during representative worst-case operations; record free heap, largest free block, launch/exit and the variation. Preliminary safety targets are >=32 KiB free heap and >=16 KiB largest free block under tested operation. These are engineering budgets, not firmware guarantees; if they are missed, optimize before installing.
- FAP file size on SD is not RAM consumption. Current 2.9 baseline actual hardware: free 127832 B before launch, 57848 B running, 69984 B difference; largest free block 23400 B while running (Momentum mntm-012, heap total 189648 B). See physical 3.0 report for the new measurements.

References for curriculum and technical design:

- [Polish secondary-school physics curriculum](https://zpe.gov.pl/podstawa-programowa/szkola-ponadpodstawowa/fizyka)
- [Polish secondary-school mathematics curriculum](https://zpe.gov.pl/podstawa-programowa/szkola-ponadpodstawowa/matematyka)
- [Warsaw University of Technology mathematics syllabus](https://isod.ee.pw.edu.pl/isod-portal/sylabuspopup?nrKatalogowy=1DE1102)
- [Flipper apps on SD card](https://developer.flipper.net/flipperzero/doxygen/apps_on_sd_card.html)
- [Flipper application data](https://developer.flipper.net/flipperzero/doxygen/example_app_data.html)
- [Flipper plugin example](https://developer.flipper.net/flipperzero/doxygen/example__plugins_8c.html)

SDK check: installed Momentum mntm-012 SDK provides manifest `fap_file_assets`, the `APP_ASSETS_PATH(path)` macro, `storage_file_seek()` and `storage_file_read()`. This is a local SDK/API inspection only; a seek-and-read real hardware prototype is a next-step verification before migration. First high-value stage: linear functions and exponential/logarithmic models with RC charge/discharge and calibration; arithmetic/geometric sequences immediately following.
