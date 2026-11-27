# polygon-union

geometry · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the area of the union (and in some variants the intersection) of a set of polygons, typically by sweeping directed edges and accounting for the portions covered by other polygons. Runs in O(N^2) or O(N^2 log N) time for N total vertices, with a specialized path for strictly convex polygons.

Also called: polygon union area, area of union of polygons, union of polygons, polygon intersection area, area of intersection of polygons, union area

| file | source | scope | notes | original |
|---|---|---|---|---|
| [PolygonUnion.h](PolygonUnion.h) | kth/kactl | general |  | [content/geometry/PolygonUnion.h](../../../content/geometry/PolygonUnion.h) |
| [maspypy__convex_polygon_union_area.hpp](maspypy__convex_polygon_union_area.hpp) | maspypy/library | specialized: strict convex polygons in CCW order only |  | [geo/convex_polygon_union_area.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/convex_polygon_union_area.hpp) |
| [other/bqi343__PolygonUnion.kt](other/bqi343__PolygonUnion.kt) | bqi343/cp-notebook | multi | also: polygon-intersection, polygon-area | [Implementations/content/geometry (13)/Polygons/PolygonUnion.kt](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/PolygonUnion.kt) |
