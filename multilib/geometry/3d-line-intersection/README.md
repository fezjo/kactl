# 3d-line-intersection

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Determines how two lines in 3D space relate — skew (no intersection), intersecting at a single point, or coincident (infinitely many points) — and returns the real-valued intersection point when it is unique. Uses exact integral arithmetic for the classification and runs in constant O(1) time.

Also called: line line intersection 3d, cross point, skew lines, intersecting lines, 3d geometry, line relationship

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__cross_point.hpp](maspypy__cross_point.hpp) | maspypy/library | specialized: integral (non-floating-point) coordinates; 3D lines only |  | [geo3d/cross_point.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo3d/cross_point.hpp) |
