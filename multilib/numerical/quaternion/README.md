# quaternion

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A quaternion type (a+bi+cj+dk) with O(1) arithmetic, conjugation, inverse, norm and helpers to build and apply 3D rotations (minimal rotation between vectors, basis rotations, angle extraction). The same file also bundles power-iteration eigenbasis extraction for a 3x3 positive semidefinite matrix (for PCA, O(k) iterations of 3x3 matrix-vector products) and a Euclidean GCD for Hurwitz quaternions.

Also called: quaternions, quaternion rotation, 3D rotation quaternion, quaternion library, unit quaternion, quaternion arithmetic

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__Quater.h](other/bqi343__Quater.h) | bqi343/cp-notebook | multi | also: principal-component-analysis, hurwitz-quaternion-gcd | [Implementations/content/geometry (13)/3D/Quater.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/3D/Quater.h) |
