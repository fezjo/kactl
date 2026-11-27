# dynamic-half-plane-intersection

geometry · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A data structure that maintains the intersection of half-planes as new half-planes are inserted one at a time, supporting maximum-dot-product queries and reporting the current polygon's area. Use it for online/dynamic half-plane intersection where the half-planes arrive incrementally; each insertion (cut) takes amortized O(log n).

Also called: online half-plane intersection, half-plane set, incremental half-plane intersection, halfplane set, online HPI

| file | source | scope | notes | original |
|---|---|---|---|---|
| [HalfplaneOnline.h](HalfplaneOnline.h) | kth/kactl | general |  | [content/geometry/functional/HalfplaneOnline.h](../../../content/geometry/functional/HalfplaneOnline.h) |
| [other/ShahjalalShohag__Half_Plane_Intersection_Dynamic.cpp](other/ShahjalalShohag__Half_Plane_Intersection_Dynamic.cpp) | ShahjalalShohag/code-library | general |  | [Geometry/Half Plane Intersection Dynamic.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Geometry/Half%20Plane%20Intersection%20Dynamic.cpp) |
