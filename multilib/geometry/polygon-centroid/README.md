# polygon-centroid

geometry · 1 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Computes the centroid (center of mass at constant density) of a polygon in O(n), from cross-product weighted vertex sums divided by three times the signed area. Use it when you need the geometric center of a polygon's area; some variants also return the signed area.

Also called: centroid, center of mass, polygon center of mass, geometric centroid, area centroid

| file | source | scope | notes | original |
|---|---|---|---|---|
| [PolygonCenter.h](PolygonCenter.h) | kth/kactl | specialized: double precision points only |  | [content/geometry/PolygonCenter.h](../../../content/geometry/PolygonCenter.h) |
| [other/bicsi__PolyCenter.h](other/bicsi__PolyCenter.h) | bicsi/kactl (replaces a kactl file it removed) | specialized: floating-point Point coordinates only |  | [content/geometry/PolyCenter.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/PolyCenter.h) |
| [other/bqi343__PolygonCenArea.h](other/bqi343__PolygonCenArea.h) | bqi343/cp-notebook | general |  | [Implementations/content/geometry (13)/Polygons/PolygonCenArea.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/PolygonCenArea.h) |
| [other/hockyy__PolygonCenter.h](other/hockyy__PolygonCenter.h) | hockyy/kactl (rewrite of the kactl file) | specialized: double precision points only |  | [content/geometry/PolygonCenter.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/PolygonCenter.h) |
| [other/ngthanhtrung23__polygon.h](other/ngthanhtrung23__polygon.h) | ngthanhtrung23/ACM_Notebook_new | multi | multi-purpose file, main folder: convex-hull | [Geometry/polygon.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/polygon.h) |
