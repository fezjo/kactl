# matrix-diagonalization

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Diagonalizes an upper- or lower-triangular square matrix over a field whose diagonal entries are pairwise distinct, returning D, P and P^{-1} with P^{-1} A P = diag(D) (lower-triangular inputs are transposed to the upper case). Use it to obtain eigenvalues/eigenvectors or to raise such a matrix to a large power quickly; it runs in O(n^3) time, dominated by inverting P.

Also called: triangular-matrix-diagonalization, diagonalize-triangular-matrix, eigendecomposition, eigen-decomposition, similarity-transformation, matrix-eigenvectors

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__diagonalize_triangular_matrix.hpp](maspypy__diagonalize_triangular_matrix.hpp) | maspypy/library | specialized: triangular matrices only; requires distinct diagonal entries (non-repeated eigenvalues) |  | [linalg/diagonalize_triangular_matrix.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/diagonalize_triangular_matrix.hpp) |
