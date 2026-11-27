# maxmin-partition

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the largest achievable minimum subset sum when n weighted elements are split into exactly K subsets (the maximin/K-way balanced partition problem). Uses a subset DP over masks with (k, w) states in O(n·2^n) time, so it is meant for small n (roughly n ≤ 20).

Also called: max-min-partition, maximin partition, maximum minimum subset sum partition, K-way subset partition, balanced partition, subset partition DP

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__maxmin_partition.hpp](maspypy__maxmin_partition.hpp) | maspypy/library | general |  | [setfunc/maxmin_partition.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/maxmin_partition.hpp) |
