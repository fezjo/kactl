# segment-in-polygon

geometry · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Tests whether a segment lies entirely inside a polygon using even-odd edge-crossing parity, tolerating polygon vertices or edges that lie on the segment. Runs in O(n) time for n polygon vertices.

Also called: segment in polygon, segment inside polygon, segment polygon containment, even-odd crossing test, ray casting segment, segment-polygon intersection

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__geometry.cpp](beet-aizu__geometry.cpp) | beet-aizu/library | multi | multi-purpose file, main folder: geometry-primitives | [geometry/geometry.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/geometry/geometry.cpp) |
| [maspypy__inside_polygon.hpp](maspypy__inside_polygon.hpp) | maspypy/library | specialized: tests a segment via crossing parity rather than a single point; allows vertices/edges on the segment |  | [geo/inside_polygon.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/inside_polygon.hpp) |
