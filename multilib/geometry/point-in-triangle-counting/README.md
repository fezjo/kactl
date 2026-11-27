# point-in-triangle-counting

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given two sets of 2D integer points A and B, it counts how many points of B lie inside any triangle formed by three points of A (and on segments). It precomputes lookup tables in O(N M log M) time so each count3/count2 query is answered in O(1), for workloads with many point-in-triangle counts over fixed point sets.

Also called: points-in-triangle, count-points-in-triangle, triangle-point-count, point-in-triangle-query, points-inside-triangle, lattice-points-in-triangle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_points_in_triangles.hpp](maspypy__count_points_in_triangles.hpp) | maspypy/library | specialized: 2D integer points; counts points of B inside triangles from A (and on segments); O(1) queries after O(NM log M) preprocessing |  | [geo/count_points_in_triangles.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/count_points_in_triangles.hpp) |
