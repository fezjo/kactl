# polygon-union-area

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the area covered by the union of polygons, by constructing the union geometry and summing its boundary via the shoelace formula. Use when polygons may overlap and you need their combined area; typically runs in O(n log n) time.

Also called: union-area, area-of-union, polygon-union, union-of-polygons, convex-union-area, polygon-area-union

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__PolygonUnion.java](other/bqi343__PolygonUnion.java) | bqi343/cp-notebook | specialized: exactly two polygons, Java java.awt.geom, convex polygons intended |  | [Implementations/content/geometry (13)/Polygons/PolygonUnion.java](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/PolygonUnion.java) |
