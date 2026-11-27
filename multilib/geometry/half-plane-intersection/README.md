# half-plane-intersection

geometry · 1 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Computes the convex polygon that is the intersection of n half-planes (the chosen side of each directed line or ray), using angular sorting plus a deque in O(n log n). Use it to find the feasible convex region satisfying many linear inequalities.

Also called: HPI, halfplane intersection, half plane intersection, convex polygon intersection, intersection of halfplanes, linear inequalities polygon, half-plane intersection area, linear inequalities feasible region

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Halfplane.h](Halfplane.h) | kth/kactl | general |  | [content/geometry/functional/Halfplane.h](../../../content/geometry/functional/Halfplane.h) |
| [other/ShahjalalShohag__Half_Plane_Intersection.cpp](other/ShahjalalShohag__Half_Plane_Intersection.cpp) | ShahjalalShohag/code-library | general |  | [Geometry/Half Plane Intersection.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Geometry/Half%20Plane%20Intersection.cpp) |
| [other/bqi343__HalfPlaneIsect.h](other/bqi343__HalfPlaneIsect.h) | bqi343/cp-notebook | general |  | [Implementations/content/geometry (13)/Polygons/HalfPlaneIsect.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/HalfPlaneIsect.h) |
| [other/bqi343___old_HalfPlaneIsect.h](other/bqi343___old_HalfPlaneIsect.h) | bqi343/cp-notebook | specialized: area only (no vertices); duality-based lower/upper-envelope sweep; bounded intersection, template integer type T |  | [Implementations/content/geometry (13)/Polygons/_old_HalfPlaneIsect.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Polygons/_old_HalfPlaneIsect.h) |
| [other/brunomaletta__halfPlaneIntersection.cpp](other/brunomaletta__halfPlaneIntersection.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Problemas/halfPlaneIntersection.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/halfPlaneIntersection.cpp) |
