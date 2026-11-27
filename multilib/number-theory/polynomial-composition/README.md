# polynomial-composition

number-theory · 5 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the composition Q(P(x)) of two formal power series modulo x^N. Uses Brent-Kung's divide-and-conquer method, running in O((N log N)^(3/2)) time; use it when composing series (e.g. evaluating exp/log or other functions of a series).

Also called: fps-composition, formal-power-series-composition, power-series-composition, brent-kung, compose-polynomial, series-composition, compose-polynomials, polynomial-compose

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fps-composition-fast-old.hpp](NyaanNyaan__fps-composition-fast-old.hpp) | NyaanNyaan/library | specialized: fixed modulus 998244353 |  | [fps/fps-composition-fast-old.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fps-composition-fast-old.hpp) |
| [NyaanNyaan__fps-composition-old.hpp](NyaanNyaan__fps-composition-old.hpp) | NyaanNyaan/library | general |  | [fps/fps-composition-old.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fps-composition-old.hpp) |
| [NyaanNyaan__fps-composition.hpp](NyaanNyaan__fps-composition.hpp) | NyaanNyaan/library | general |  | [fps/fps-composition.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fps-composition.hpp) |
| [ei1333__composition-of-formal-power-series.hpp](ei1333__composition-of-formal-power-series.hpp) | ei1333/library | specialized: requires an NTT-friendly modulus and an inner series with zero constant term |  | [math/fps/composition-of-formal-power-series.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/composition-of-formal-power-series.hpp) |
| [maspypy__composition.hpp](maspypy__composition.hpp) | maspypy/library | general |  | [poly/composition.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/composition.hpp) |
