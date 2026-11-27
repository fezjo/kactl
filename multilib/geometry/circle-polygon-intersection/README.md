# circle-polygon-intersection

geometry · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the area of overlap between a circle and a simple polygon in O(n), by summing signed per-edge contributions of circular sectors and triangles (with circle-line crossings found via a quadratic). Use it to find the common area of a circle and a polygon; specialized variants fix the circle at the origin with integer radius.

Also called: polygon-circle-intersection, circle-polygon-overlap-area, intersection-area-circle-polygon, area-of-intersection, circle-polygon-area, polygon-circle-overlap

| file | source | scope | notes | original |
|---|---|---|---|---|
| [CirclePolygonIntersection.h](CirclePolygonIntersection.h) | kth/kactl | general |  | [content/geometry/CirclePolygonIntersection.h](../../../content/geometry/CirclePolygonIntersection.h) |
| [ei1333__common_area_cp.hpp](ei1333__common_area_cp.hpp) | ei1333/library | general |  | [geometry/common_area_cp.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/common_area_cp.hpp) |
| [other/indy256__PolygonCircleIntersection.java](other/indy256__PolygonCircleIntersection.java) | indy256/codelibrary | specialized: circle fixed at the origin with integer radius; polygon vertices given as int coordinate arrays |  | [java/geometry/PolygonCircleIntersection.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/PolygonCircleIntersection.java) |
