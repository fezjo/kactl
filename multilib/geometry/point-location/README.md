# point-location

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A sweep-line algorithm that determines which of several possibly non-convex polygons contains each query point, including points lying on edges or vertices. It sweeps polygon edges together with the query points to build a parent tree of polygons, answering all queries in O(n log n) total time.

Also called: point in polygon, point-in-polygon, planar point location, point location in subdivision, trapezoidal map, locate point in polygon

| file | source | scope | notes | original |
|---|---|---|---|---|
| [PointLocation.h](PointLocation.h) | kth/kactl | general |  | [content/geometry/functional/PointLocation.h](../../../content/geometry/functional/PointLocation.h) |
