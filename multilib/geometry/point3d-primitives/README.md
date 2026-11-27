# point3d-primitives

geometry · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Basic 3D geometry primitives: point/vector types with arithmetic, dot/cross products and norms, plus line and plane types with containment, intersection, projection and side tests. Used as building blocks for larger 3D geometry algorithms; every operation is O(1).

Also called: 3d-geometry, point3d, geometry3d, vector3d, plane3d, 3d-primitives

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__base.hpp](maspypy__base.hpp) | maspypy/library | specialized: basic 3D point/line/plane primitives only; utility header, no algorithm |  | [geo3d/base.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo3d/base.hpp) |
| [other/bqi343__Point3D.h](other/bqi343__Point3D.h) | bqi343/cp-notebook | multi | also: triangle-geometry, line-plane-intersection | [Implementations/content/geometry (13)/3D/Point3D.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/3D/Point3D.h) |
