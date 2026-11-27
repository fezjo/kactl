# determinant-polynomial

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes all coefficients of the degree-n polynomial f(x) = det(A + xB) for n×n matrices over a finite field (a generalized characteristic polynomial). It evaluates at a random point, inverts A + aB, takes the characteristic polynomial of the transformed matrix, and Taylor-shifts back, using O(n^3) field operations.

Also called: det-polynomial, det-poly, generalized-characteristic-polynomial, charpoly, matrix-determinant-polynomial

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__det_A_plus_xB.hpp](maspypy__det_A_plus_xB.hpp) | maspypy/library | general |  | [linalg/det_A_plus_xB.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/det_A_plus_xB.hpp) |
