# polygon-intersection-area

geometry · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the area of overlap (intersection) of two polygons by collecting vertex and edge-crossing x-coordinates and sweeping vertical slices whose inside/outside state is tracked with a two-bit mask. Use when only the intersection area is needed rather than the actual intersection polygon; the sweep runs in O((n+m) log(n+m)) time.

Also called: polygon-intersection, polygon-overlap-area, intersection-area, overlap-area, polygon-clipping, area-of-intersection

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__PolygonUnion.kt](other/bqi343__PolygonUnion.kt) | bqi343/cp-notebook | multi | multi-purpose file, main folder: polygon-union | [Implementations/content/geometry (13)/Polygons/PolygonUnion.kt](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/PolygonUnion.kt) |
| [other/indy256__PolygonsIntersection.java](other/indy256__PolygonsIntersection.java) | indy256/codelibrary | specialized: computes only the overlap area, not the intersection polygon; double coordinates |  | [java/geometry/PolygonsIntersection.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/PolygonsIntersection.java) |
