# monge-matrix-product

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the (min, +) product C[i][j] = min_k (A[i][k] + B[k][j]) of two upper-triangular Monge matrices in O(N^2) by sweeping diagonals and maintaining monotone argmin pointers, instead of the naive O(N^3). Use it when multiplying Monge matrices, e.g. as a fast min-plus matrix product in DP optimization.

Also called: monge matrix multiplication, min-plus matrix product, Monge min-plus product, min-plus product of Monge matrices, SMAWK matrix product, totally monotone matrix product

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__monge_matrix_product.hpp](maspypy__monge_matrix_product.hpp) | maspypy/library | general |  | [convex/monge/monge_matrix_product.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/monge/monge_matrix_product.hpp) |
