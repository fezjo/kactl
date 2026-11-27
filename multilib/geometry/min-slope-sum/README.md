# min-slope-sum

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given two lower convex hulls of points, finds the vector A[i]+B[j] in their Minkowski sum with the smallest slope y/x among vectors with positive x. It walks both chains in a binary-search-like manner in O(log N + log M).

Also called: minkowski-sum, minimum-slope-vector, convex-hull-sum, min-slope-vector, convex-polygon-sum, minkowski-sum-min-slope

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__min_slope_sum.hpp](maspypy__min_slope_sum.hpp) | maspypy/library | specialized: two lower convex hulls whose sum has positive x-coordinate, single minimum-slope query only |  | [geo/min_slope_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/min_slope_sum.hpp) |
