# adjugate-matrix

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the adjugate (classical adjoint) of a square matrix over a field by reducing it to Frobenius/companion form, taking its characteristic polynomial, and applying Cayley–Hamilton. Used for matrix inverses and cofactors; runs in about O(n^4) time, or O(n^3) with a fast characteristic polynomial routine.

Also called: adjoint matrix, classical adjoint, cofactor matrix, adjugate, matrix adjoint

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__adjugate_matrix.hpp](maspypy__adjugate_matrix.hpp) | maspypy/library | general |  | [linalg/adjugate_matrix.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/adjugate_matrix.hpp) |
