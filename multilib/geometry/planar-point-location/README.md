# planar-point-location

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Answers many offline point-location queries against a planar subdivision, returning the edge immediately below each query point. Uses a sweep line over compressed x-coordinates, with O(n log n) preprocessing and O(log n) per query, for integer-coordinate subdivisions without degree-0/degree-1 vertices.

Also called: point location, face location, planar subdivision query, locate point in subdivision, point in polygon, point location sweep line

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Point_Location.cpp](other/ShahjalalShohag__Point_Location.cpp) | ShahjalalShohag/code-library | specialized: offline queries; integer coordinates; planar subdivision without degree-0 or degree-1 vertices |  | [Geometry/Point Location.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Geometry/Point%20Location.cpp) |
