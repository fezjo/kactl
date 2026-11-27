# rank-of-column-subsets

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the rank of every subset of the columns of an N-by-M matrix over a field, returning all 2^M ranks at once. Use it when you need the full rank function of a linear matroid (e.g. for matroid/Tutte-polynomial or subset-rank computations); it first Gauss-Jordan reduces the matrix, then enumerates subsets in O((N+M)^3 + 2^M) time.

Also called: rank-for-all-column-subsets, rank-of-all-column-subsets, all-subset-ranks, linear-matroid-rank-function, matroid-rank-function, subset-matrix-rank

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__rank_for_all_column_subset.hpp](maspypy__rank_for_all_column_subset.hpp) | maspypy/library | specialized: matrices over a field with division; only ranks of all 2^M column subsets are computed |  | [linalg/rank_for_all_column_subset.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/rank_for_all_column_subset.hpp) |
