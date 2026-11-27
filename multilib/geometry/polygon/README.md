# polygon

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A Polygon class providing signed area, convexity testing, point-in-polygon side classification via ray casting, and clipping/intersection with a line. Used as a geometric primitive for planar polygon queries; area, containment, and line intersection each run in O(n) time.

Also called: polygon-area, convex-polygon, point-in-polygon, polygon-intersection, polygon-clipping, simple-polygon

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__polygon.hpp](maspypy__polygon.hpp) | maspypy/library | multi | also: point-in-polygon, polygon-area, convexity-test, line-polygon-intersection | [geo/polygon.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/polygon.hpp) |
