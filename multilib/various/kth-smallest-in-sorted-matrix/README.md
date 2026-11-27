# kth-smallest-in-sorted-matrix

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Selects the k-th smallest (or k-th largest with MINIMIZE=false) value of an N by M matrix whose rows and columns are sorted, using only an f(i,j) oracle and returning per-row counts of cells below that value. Uses recursive column halving plus a min-heap frontier, taking about O(N log N log(M/N)) time (O(N log N) for a square matrix) and O(N) space.

Also called: nth-element-from-sorted-matrix, kth-smallest-element-in-sorted-matrix, selection-in-sorted-matrix, sorted-matrix-selection, kth-order-statistic-in-sorted-matrix, kth-smallest-matrix-element

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__nth_element_from_sorted_matrix.hpp](maspypy__nth_element_from_sorted_matrix.hpp) | maspypy/library | general |  | [convex/nth_element_from_sorted_matrix.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/nth_element_from_sorted_matrix.hpp) |
