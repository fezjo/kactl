# online-half-plane-intersection

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A dynamic data structure that maintains the intersection of half-planes under online insertions (ax+by<=c) in O(log n) per operation, supporting maximization, area, and emptiness queries. Use it for online geometric feasibility or linear-optimization problems with integer coordinates and a fixed bounding box.

Also called: dynamic half-plane intersection, halfplane intersection, online HPI, HPI, linear inequality intersection, dynamic convex polygon intersection

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__HalfPlaneSet.h](other/bqi343__HalfPlaneSet.h) | bqi343/cp-notebook | specialized: integer coordinates (int/long long/__int128) and a fixed +/-2e9 bounding box |  | [Implementations/content/geometry (13)/Polygons/HalfPlaneSet.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/HalfPlaneSet.h) |
