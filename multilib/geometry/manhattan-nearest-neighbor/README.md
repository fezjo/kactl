# manhattan-nearest-neighbor

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

For each of N query points, finds the closest candidate among M points under Manhattan (L1) distance, returning the distance and the neighbor's index. It uses two sweeps over x (the second with x negated) with a Fenwick tree, running in O((N+M) log M).

Also called: nearest-neighbor, L1-nearest-neighbor, closest-point, manhattan-distance, nearest-point, manhattan-nn

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__manhattan_nns.hpp](maspypy__manhattan_nns.hpp) | maspypy/library | general |  | [geo/manhattan_nns.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/manhattan_nns.hpp) |
