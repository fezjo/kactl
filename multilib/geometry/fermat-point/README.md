# fermat-point

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds the Fermat (Torricelli) point of three 2D points: the point minimizing the sum of distances to them. If all triangle angles are below 120 degrees it is the interior Fermat point, otherwise it is the obtuse vertex; computed in constant O(1) time.

Also called: torricelli-point, fermat-torricelli-point, geometric-median, steiner-point, minimum-distance-sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__minimum_three_distance_sum.hpp](maspypy__minimum_three_distance_sum.hpp) | maspypy/library | specialized: exactly three 2D points with real coordinates |  | [geo/minimum_three_distance_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/minimum_three_distance_sum.hpp) |
