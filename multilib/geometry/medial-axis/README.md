# medial-axis

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the medial axis (the Voronoi diagram of a convex polygon's boundary edges) restricted to the polygon's interior, storing the center and radius of the largest inscribed circle at each vertex. Uses an event-driven sweep and runs in O(n log n); useful for largest-inscribed-circle and shape-skeleton queries.

Also called: medial axis transform, Voronoi diagram of polygon edges, polygon skeleton, maximal inscribed circle, nearest boundary diagram, convex polygon Voronoi

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__convex_polygon_edge_voronoi.hpp](maspypy__convex_polygon_edge_voronoi.hpp) | maspypy/library | specialized: edges of a ccw convex polygon only, interior cells only, center and radius per Voronoi edge |  | [geo/convex_polygon_edge_voronoi.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/convex_polygon_edge_voronoi.hpp) |
