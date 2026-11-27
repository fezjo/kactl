# range-closest-pair-query

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Offline structure for range closest-pair queries on 2D integer points: for each query [L,R) it returns the squared minimum distance between any two points whose indices lie in that range. It uses a grid/hierarchical-cell approach over K=30 levels, preprocessing in O(KN log(KN)) and answering each query in O(log N).

Also called: closest-pair, closest-pair-query, range-closest-pair, nearest-pair-query, minimum-distance-query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__range_closest_pair_query.hpp](maspypy__range_closest_pair_query.hpp) | maspypy/library | specialized: offline range queries on 2D integer points with coordinates below 2^30; squared Euclidean distance |  | [geo/range_closest_pair_query.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/range_closest_pair_query.hpp) |
