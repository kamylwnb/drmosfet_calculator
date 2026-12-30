# Huge numbers (3.2)

Mathematics → Huge numbers / Ogromne liczby. Choose exact factorial, permutations `P(n,k)` (ordered selection without repetitions), combinations `C(n,k)` (unordered selection without repetitions). Formula and legend with fraction bars, real 52-card examples, and Calculate remain individual menus. Enter whole decimal n from 0 to 200; for P/C also whole k from 0 to n. Invalid n/k is rejected on the field with PL/EN warning; no approximate floating-point parsing is used. Leading zeros are accepted. `0! = 1`, `P(n,0)=C(n,0)=1`.

Implementation: little-endian 42 limbs of base 10^9, small multiplication with 64-bit intermediates, exact small division for combinations via `C(n,i)=C(n,i-1)*(n-i+1)/i`. The 42 limbs support 378 digits; 200! has 375 digits. All output is an exact decimal string. Explicit bounds/overflow checks. The expression calculator's previous scientific factorial remains available, but this exact-result page does not transfer a potentially rounded number to `Ans`.

Result screen shows number of decimal digits, five groups of three digits per row, four visible rows, vertical scrollbar and Up/Down / Left/Right for line/page scrolling. OK repeats; Back returns to the operation menu. `52!` has 68 digits; `200!` has 375 digits and 22 possible scrollbar positions. The previous ordinary forms and menus remain unchanged.

Examples: 52! possible orders of a deck of 52 distinct cards; `P(52,5)=311875200` ordered draws; `C(52,5)=2598960` unordered five-card hands. These are combinatorics examples, not gambling advice or wagering functionality.

## Verification

The new native integer test enumerates every n 0..200, all k 0..n, and reconstructs every grouped display row as the exact full decimal string. It compares all 40,803 values with Python `math.factorial`, `math.perm`, and `math.comb` independently. The 3.2 asset contains 438 records (73 lessons, 2 languages, 3 kinds); earlier text remains unchanged. Compile/QA instructions in README and the physical validation report.
