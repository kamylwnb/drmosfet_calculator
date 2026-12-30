# Special relativity (3.3)

Hold OK > Physics (Fizyka) > Special relativity (Teoria wzglednosci). Each operation has Formula + legend, Description/example, and Calculate. Formula pages show fraction bars, a drawn radical and small superscript 2 in the Lorentz denominator. Scroll Up/Down one row, Left/Right a viewport. ASCII labels `beta`, `gamma`, `dt0` fit the monochrome 128x64 LCD; their meaning is in the legend.

| Operation | Formula | Inputs / result |
|---|---|---|
| Lorentz factor | gamma = 1/sqrt(1-beta^2) | beta = v/c, unitless |
| Observer time | dt = gamma*dt0 | proper time dt0 in s/min/h, result same unit |
| Proper time | dt0 = dt/gamma | observer time dt in s/min/h, result same unit |
| Contracted length | L = L0/gamma | proper length L0 in m, result m |
| Relativistic kinetic energy | Ek = (gamma-1)*m*c^2 | mass m in kg, result J |

Speed defaults to `v/c` (enter 0.8 for eighty percent of c), or select `m/s` or `km/s` using UNIT. No percent input. The speed range is 0 <= v < c, c = 299792458 m/s (exact SI). Time and length are nonnegative, mass must be positive. UNIT cycles seconds, minutes, hours for time; output matches the entered unit. Invalid speed or mass is rejected without discarding the field input, for easy correction.

## Worked examples

- 0.8c: beta = 0.8, sqrt(1-0.64)=0.6, gamma=1/0.6=5/3.
- 60 min clock proper time at 0.8c -> observer coordinate time 100 min. Reverse model: 100 min observer -> 60 min proper.
- 10 m proper length at 0.8c -> 6 m measured parallel to the motion.
- 1 kg rest mass at 0.8c -> kinetic energy approximately 5.99170119e16 J. At 1e-8 c, 4.49377589 J, even though subtracting gamma-1 directly can round to zero in double precision.

The implementation computes s=sqrt((1-beta)*(1+beta)), gamma=1/s, observer time dt0/s, proper time dt*s, length L0*s and Ek=m*c^2*beta^2/(s*(1+s)). This algebraically equivalent kinetic expression avoids catastrophic cancellation at low speeds. The output is finite-checked and rounded only for display. This is special relativity in an inertial frame at constant relative speed. Observer time is coordinate time between events on the moving clock, not the delay or optical appearance due to light propagation. Length is measured simultaneously in the observer frame, parallel to motion. It is not a model of acceleration, travel itineraries, or gravity. No sensor data or RF signals are used.

![Real Flipper LCD: Lorentz factor](../screenshots/relativity-gamma-formula-33.png)

![Real Flipper LCD: time formula](../screenshots/relativity-time-formula-33.png)

![Real Flipper LCD: kinetic energy](../screenshots/relativity-energy-formula-33.png)

![Real Flipper LCD: 100 minutes](../screenshots/relativity-time-result-33.png)
