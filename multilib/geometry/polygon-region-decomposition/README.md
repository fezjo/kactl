# polygon-region-decomposition

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Given a simple polygon whose vertices are listed in boundary order plus a set of non-crossing diagonals, it enumerates the resulting regions (faces) and records the dual adjacency between regions separated by each diagonal. Use it when you need the faces of a polygon subdivided by chords; it uses a set-based sweep in O(N log N).

Also called: polygon-partition, polygon-subdivision, polygon-cut, polygon-face-extraction, planar-subdivision-faces, polygon-dual-graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ngthanhtrung23__polygon_region.h](other/ngthanhtrung23__polygon_region.h) | ngthanhtrung23/ACM_Notebook_new | specialized: simple polygons with non-crossing diagonals only |  | [Geometry/polygon_region.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/polygon_region.h) |
