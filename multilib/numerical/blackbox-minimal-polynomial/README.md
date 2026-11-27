# blackbox-minimal-polynomial

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the minimal polynomial of an N×N linear transformation known only through matrix-vector products, by iterating a random vector, projecting it to a scalar sequence, and recovering the recurrence with Berlekamp-Massey (Wiedemann). Uses O(N) oracle applications plus O(N^2) field operations, and succeeds with high probability.

Also called: minimal-polynomial, minpoly, wiedemann, black-box-linear-algebra, blackbox-minpoly, matrix-minimal-polynomial

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__black-box-linear-algebra.hpp](NyaanNyaan__black-box-linear-algebra.hpp) | NyaanNyaan/library | multi | also: minimal-polynomial, fast-determinant, fast-matrix-power, black-box-linear-system-solve | [matrix/black-box-linear-algebra.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/matrix/black-box-linear-algebra.hpp) |
| [maspypy__min_poly.hpp](maspypy__min_poly.hpp) | maspypy/library | general |  | [linalg/blackbox/min_poly.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/blackbox/min_poly.hpp) |
