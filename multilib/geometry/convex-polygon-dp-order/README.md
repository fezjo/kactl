# convex-polygon-dp-order

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Enumerates all directed edges (i, j) of a distinct point set and sorts them by strictly increasing polar angle (with a dot-product tie-break) to provide the transition order used in convex-polygon DP. With n points it builds n(n-1) edges and sorts them, so it runs in O(n^2 log n) time; use it as a preprocessing step when solving convex polygon counting/DP problems.

Also called: convex polygon DP transition order, convex polygon DP ordering, sort directed edges by angle, edge polar angle order, polar angle edge sorting, convex polygon DP edge order

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__convex_polygon_dp_order.hpp](maspypy__convex_polygon_dp_order.hpp) | maspypy/library | specialized: directed edges of a distinct point set; sorted by polar angle for convex polygon DP; requires angle_comp_3 from the included header |  | [geo/convex_polygon_dp_order.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/convex_polygon_dp_order.hpp) |
