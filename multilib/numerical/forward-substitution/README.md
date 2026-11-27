# forward-substitution

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Solves a lower triangular linear system Ax = b by forward substitution, normalizing each diagonal pivot and eliminating it from later rows. Use when the coefficient matrix is lower triangular with a nonzero diagonal; runs in O(n^2) time.

Also called: lower triangular solve, triangular solve, forward solve, lower triangular system, forward substitution, L solve

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__solve_linear_lower.hpp](maspypy__solve_linear_lower.hpp) | maspypy/library | specialized: lower triangular, regular (nonzero diagonal) matrix |  | [linalg/solve_linear_lower.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/solve_linear_lower.hpp) |
