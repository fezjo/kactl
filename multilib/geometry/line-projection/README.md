# line-projection

geometry · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Computes the orthogonal projection (foot of perpendicular) of a point onto a line, or equivalently its reflection across the line (reflection = 2·projection − point), in O(1). Use it as a geometric primitive; kactl's version works with the point type's dot/cross/perp, while others take the line in ax+by+c form.

Also called: projection onto line, foot of perpendicular, line reflection, point reflection, reflect point across line, mirror point

| file | source | scope | notes | original |
|---|---|---|---|---|
| [LineProjectionReflection.h](LineProjectionReflection.h) | kth/kactl | general |  | [content/geometry/LineProjectionReflection.h](../../../content/geometry/LineProjectionReflection.h) |
| [beet-aizu__geometry.cpp](beet-aizu__geometry.cpp) | beet-aizu/library | multi | multi-purpose file, main folder: geometry-primitives | [geometry/geometry.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/geometry/geometry.cpp) |
| [maspypy__projection.hpp](maspypy__projection.hpp) | maspypy/library | general |  | [geo/projection.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/projection.hpp) |
