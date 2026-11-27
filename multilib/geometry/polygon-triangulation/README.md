# polygon-triangulation

geometry · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Decomposes a simple polygon given its ordered vertices into N-2 triangles. Use it to compute area, support point-location, or build meshes; ear clipping runs in O(N^2) while a sweep-line monotone-partition approach runs in O(N log N).

Also called: ear-clipping, triangulate-polygon, simple-polygon-triangulation, earcut, polygon-decomposition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__polygon_triangulation.hpp](maspypy__polygon_triangulation.hpp) | maspypy/library | multi | also: monotone-polygon-triangulation | [geo/polygon_triangulation.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/polygon_triangulation.hpp) |
| [other/hockyy__PolygonTriangulation.h](other/hockyy__PolygonTriangulation.h) | hockyy/kactl (adds an algorithm kactl lacks) | general |  | [content/geometry/PolygonTriangulation.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/PolygonTriangulation.h) |
