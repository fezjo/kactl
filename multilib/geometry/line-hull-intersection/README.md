# line-hull-intersection

geometry · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Locates where a directed line intersects a convex polygon (CCW, no collinear vertices) in O(log n) time, reporting the crossed edges or a touch/along-edge case. Use it for convex-polygon clipping, point-location, or segment/ray-vs-convex-shape queries.

Also called: lineHull, line-convex-polygon-intersection, convex-polygon-line-intersection, line-polygon-intersection, line-hull, intersect-line-with-convex-polygon

| file | source | scope | notes | original |
|---|---|---|---|---|
| [LineHullIntersection.h](LineHullIntersection.h) | kth/kactl | specialized: convex polygon only (ccw, no collinear vertices) |  | [content/geometry/LineHullIntersection.h](../../../content/geometry/LineHullIntersection.h) |
| [functional__LineHullIntersection.h](functional__LineHullIntersection.h) | kth/kactl | specialized: convex polygon in CCW order with no collinear points |  | [content/geometry/functional/LineHullIntersection.h](../../../content/geometry/functional/LineHullIntersection.h) |
| [other/bqi343__LineHull.h](other/bqi343__LineHull.h) | bqi343/cp-notebook | general |  | [Implementations/content/geometry (13)/Polygons/LineHull.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/LineHull.h) |
| [other/hockyy__LineHullIntersection.h](other/hockyy__LineHullIntersection.h) | hockyy/kactl (rewrite of the kactl file) | specialized: convex polygon only (ccw, no collinear vertices) |  | [content/geometry/LineHullIntersection.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/LineHullIntersection.h) |
