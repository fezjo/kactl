# rational-function

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A template type that represents a rational function as a pair of formal power series (numerator p, denominator q) and supports addition, subtraction, multiplication, division, scalar operations, inverse and structural equality. Use it to compute algebraically with rational functions / generating functions, with no gcd reduction; each product is an FPS convolution, O(M(n)) via NTT (O(n^2) naive) for degree-n series.

Also called: fps fraction, FPS fraction, formal power series fraction, fraction of formal power series, rational function over FPS, fps-fraction

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fps-fraction.hpp](NyaanNyaan__fps-fraction.hpp) | NyaanNyaan/library | specialized: numerator and denominator are formal power series over a modint; no reduction, structural equality |  | [fps/fps-fraction.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fps-fraction.hpp) |
