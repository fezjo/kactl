# bell-numbers

combinatorial · 4 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes Bell numbers (the number of set partitions of an n-element set) modulo a modulus using formal power series. Use it to obtain the first N+1 values in O(N log N) via exp(exp(x)-1), or a single value at very large n in O(p log p log n) modulo a prime.

Also called: bell number, set partitions, partition numbers, bell triangle, touchard congruence

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fps-famous-series.hpp](NyaanNyaan__fps-famous-series.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: stirling-numbers-first-kind | [fps/fps-famous-series.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fps-famous-series.hpp) |
| [ei1333__bell.hpp](ei1333__bell.hpp) | ei1333/library | general |  | [math/fps/bell.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/bell.hpp) |
| [maspypy__bell_number.hpp](maspypy__bell_number.hpp) | maspypy/library | general |  | [seq/famous/bell_number.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/bell_number.hpp) |
| [maspypy__bell_number_large.hpp](maspypy__bell_number_large.hpp) | maspypy/library | specialized: Bell numbers modulo a prime only, for very large n via rational FPS coefficient extraction |  | [seq/famous/bell_number_large.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/bell_number_large.hpp) |
