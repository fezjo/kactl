# geometric-series

various · 4 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes finite geometric sums sum_{i=0}^{n-1} a*r^i, and optionally weighted variants sum i^k r^i for k up to K, in O(log n) time. Use it to evaluate geometric progressions and power sums without iterating over all n terms, either via a monoid-based divide-and-conquer/binary-exponentiation recursion or via a closed form when division is available.

Also called: geometric sum, geometric progression sum, finite geometric sum, sum of geometric series, power sum, geom sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__sum_of_geometric_sequence.cpp](beet-aizu__sum_of_geometric_sequence.cpp) | beet-aizu/library | general |  | [math/sum_of_geometric_sequence.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/sum_of_geometric_sequence.cpp) |
| [ei1333__sum-of-geometric-sequence.hpp](ei1333__sum-of-geometric-sequence.hpp) | ei1333/library | general |  | [math/combinatorics/sum-of-geometric-sequence.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/sum-of-geometric-sequence.hpp) |
| [maspypy__geometric_sequence_sum.hpp](maspypy__geometric_sequence_sum.hpp) | maspypy/library | general |  | [seq/geometric_sequence_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/geometric_sequence_sum.hpp) |
| [maspypy__geometric_sequence_sum_formula.hpp](maspypy__geometric_sequence_sum_formula.hpp) | maspypy/library | general |  | [seq/geometric_sequence_sum_formula.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/geometric_sequence_sum_formula.hpp) |
