# delaunay-triangulation-convex-polygon

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the Delaunay triangulation (or, with a flag, the farthest-point Delaunay triangulation) of points given as the vertices of a convex polygon in cyclic order, returning the triangles as index triples. It inserts vertices in random order and repairs edges with recursive incircle-driven flips in expected O(n log n) time; use it when the points are already known to be in convex position.

Also called: delaunay triangulation of convex polygon, convex polygon delaunay, incremental flip delaunay, edge-flip delaunay triangulation, farthest-point delaunay convex polygon, delaunay flip algorithm

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__delaunay_triangulation_of_convex_polygon.hpp](maspypy__delaunay_triangulation_of_convex_polygon.hpp) | maspypy/library | specialized: convex polygon vertices in cyclic order; optional farthest-point Delaunay; coordinates bounded to avoid fourth-power overflow |  | [geo/delaunay_triangulation_of_convex_polygon.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/delaunay_triangulation_of_convex_polygon.hpp) |
