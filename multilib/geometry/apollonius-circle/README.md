# apollonius-circle

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A utility that computes the circle of Apollonius for two weighted points A and B — the locus of points whose distance ratio to A and B equals a:b — via the internal and external division points, using their midpoint as the center. It is a building block for weighted Voronoi / Apollonius diagrams and runs in O(1) time.

Also called: circle-of-apollonius, apollonian-circle, apollonius, ratio-circle, weighted-point-circle, apollonius-circle-two-points

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__apollonian_circle.hpp](maspypy__apollonian_circle.hpp) | maspypy/library | specialized: two weighted points only; requires a != b |  | [geo/apollonian_circle.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/apollonian_circle.hpp) |
