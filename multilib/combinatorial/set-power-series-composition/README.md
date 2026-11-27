# set-power-series-composition

combinatorial · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the composition f(g) of a formal power series f (ordinary or exponential form) with a set power series g under subset convolution, i.e. h = Σ f_i·g^i where g^i is the i-fold subset convolution. Use it to apply a polynomial/generating function to a value indexed by subsets; it runs in O(N²·2^N) time via ranked zeta and Möbius transforms.

Also called: subset convolution power, set power series, ranked zeta transform, fps composition, polynomial of set power series, exponential generating function composition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__polynomial-composite-set-power-series.hpp](NyaanNyaan__polynomial-composite-set-power-series.hpp) | NyaanNyaan/library | general |  | [set-function/polynomial-composite-set-power-series.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/set-function/polynomial-composite-set-power-series.hpp) |
| [maspypy__bitwise_transform.hpp](maspypy__bitwise_transform.hpp) | maspypy/library | multi | multi-purpose file, main folder: sum-over-subsets | [setfunc/bitwise_transform.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/bitwise_transform.hpp) |
| [maspypy__sps_composition.hpp](maspypy__sps_composition.hpp) | maspypy/library | specialized: set power series under subset convolution with size a power of two; egf variant requires s[0] = 0 |  | [setfunc/sps_composition.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/sps_composition.hpp) |
