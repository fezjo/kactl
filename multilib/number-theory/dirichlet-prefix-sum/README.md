# dirichlet-prefix-sum

number-theory · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes divisor/multiple sums b_i = sum_{i|j} a_j for all indices at once via an upward fast zeta transform over the divisibility lattice, in O(n log n) for prime-indexed arrays over a commutative semiring. Use when you need sums over all multiples or divisors of every value, e.g. to set up Möbius inversion or Dirichlet-convolution-style counting.

Also called: divisor-zeta-transform, divisor-multiple-transform, multiple-transform, sum-over-multiples, zeta-transform-on-divisors, fast-zeta-transform-divisibility

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__divisor-multiple-transform.hpp](NyaanNyaan__divisor-multiple-transform.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: divisor-zeta-transform | [multiplicative-function/divisor-multiple-transform.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/multiplicative-function/divisor-multiple-transform.hpp) |
| [other/brunomaletta__gcdLcmConvolution.cpp](other/brunomaletta__gcdLcmConvolution.cpp) | brunomaletta/Biblioteca | multi | multi-purpose file, main folder: gcd-convolution | [Codigo/Matematica/gcdLcmConvolution.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/gcdLcmConvolution.cpp) |
| [other/kmyk__fast_zeta_transform.hpp](other/kmyk__fast_zeta_transform.hpp) | kmyk/competitive-programming-library | specialized: prime-indexed arrays / divisibility lattice (divisor-sum, b_i = sum_{i|j} a_j), parameterized by a commutative semiring via mon.mult |  | [utils/fast_zeta_transform.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/utils/fast_zeta_transform.hpp) |
