# gaussian-integer

number-theory · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A type for Gaussian integers (numbers a + bi with integer a, b) providing arithmetic, norm/conjugate, rounded Euclidean division and gcd in Z[i]. Use when working in the Gaussian integers, e.g. computing gcds or expressing n as a sum of two squares; Euclidean operations take O(log n) steps.

Also called: gaussian integers, Z[i], complex integer, sum of two squares, gaussian gcd, norm equation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__gaussian-integer.hpp](NyaanNyaan__gaussian-integer.hpp) | NyaanNyaan/library | general |  | [math/gaussian-integer.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/gaussian-integer.hpp) |
| [maspypy__gaussian_integers.hpp](maspypy__gaussian_integers.hpp) | maspypy/library | multi | also: sum-of-two-squares | [nt/gaussian_integers.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/gaussian_integers.hpp) |
