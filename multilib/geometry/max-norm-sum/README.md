# max-norm-sum

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given a list of 2D vectors, selects a subsequence whose sum has the maximum squared Euclidean norm, returning the norm value and the chosen indices. It angle-sorts the vectors and sweeps a rotating two-pointer over circularly contiguous arcs (directions within a half-plane); runs in O(n log n) time for sorting plus O(n) for the sweep, with O(n) space.

Also called: maximum-norm-subset-sum, maximum-vector-sum, max-norm-subset, farthest-reachable-point, vector-quest, maximum-length-subsequence

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__max_norm_sum.hpp](maspypy__max_norm_sum.hpp) | maspypy/library | general |  | [geo/max_norm_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/max_norm_sum.hpp) |
