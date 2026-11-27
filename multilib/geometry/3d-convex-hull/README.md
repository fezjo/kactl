# 3d-convex-hull

geometry · 3 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Computes the outward-oriented triangular faces of the convex hull of a set of 3D points, most often by incrementally inserting points and discarding faces visible from each new point. Used to obtain the outer polyhedron surface for volume, normals, or containment tests, typically in O(n^2) time with O(n log n) variants available.

Also called: convex hull 3d, hull3d, 3d hull, convex hull in 3d, incremental convex hull 3d, gift wrapping 3d, incremental 3d convex hull, three-dimensional convex hull

| file | source | scope | notes | original |
|---|---|---|---|---|
| [3dHull.h](3dHull.h) | kth/kactl | general |  | [content/geometry/3dHull.h](../../../content/geometry/3dHull.h) |
| [Hull3D.h](Hull3D.h) | kth/kactl | general |  | [content/geometry/functional/Hull3D.h](../../../content/geometry/functional/Hull3D.h) |
| [beet-aizu__geometry3D.cpp](beet-aizu__geometry3D.cpp) | beet-aizu/library | multi | also: 3d-geometry-primitives, point-line-distance-3d, sphere-segment-intersection, orthogonal-projection-and-reflection | [geometry/3D/geometry3D.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/geometry/3D/geometry3D.cpp) |
| [other/bicsi__ConvexHull3D.h](other/bicsi__ConvexHull3D.h) | bicsi/kactl (replaces a kactl file it removed) | general |  | [content/geometry/ConvexHull3D.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/ConvexHull3D.h) |
| [other/bqi343__Hull3D.h](other/bqi343__Hull3D.h) | bqi343/cp-notebook | general |  | [Implementations/content/geometry (13)/3D/Hull3D.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/3D/Hull3D.h) |
| [other/bqi343__Hull3D_kactl.h](other/bqi343__Hull3D_kactl.h) | bqi343/cp-notebook | general |  | [Implementations/content/geometry (13)/3D/Hull3D_kactl.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/3D/Hull3D_kactl.h) |
| [other/dacin21__3DHull_giftwrapping_coplane.cpp](other/dacin21__3DHull_giftwrapping_coplane.cpp) | dacin21/dacin21_codebook | general |  | [geometry/3DHull_giftwrapping_coplane.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/geometry/3DHull_giftwrapping_coplane.cpp) |
| [other/hockyy__3dHull.h](other/hockyy__3dHull.h) | hockyy/kactl (small change to the kactl file) | general |  | [content/geometry/3dHull.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/3dHull.h) |
| [other/ngthanhtrung23__3d.h](other/ngthanhtrung23__3d.h) | ngthanhtrung23/ACM_Notebook_new | multi | also: 3d-point, 3d-vector, plane, point-plane-projection, point-line-distance | [Geometry/3d.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/3d.h) |
