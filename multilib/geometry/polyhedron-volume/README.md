# polyhedron-volume

geometry · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the signed volume of a polyhedron from its triangular faces using the divergence-theorem (magic) formula, summing cross(a,b)·c over faces and dividing by 6; some variants also return surface area via sum of |cross(a,b)|/2. Runs in O(F) time for F faces.

Also called: PolyhedronVolume, volume, signed volume, 3D volume, mesh volume, surface area and volume

| file | source | scope | notes | original |
|---|---|---|---|---|
| [PolyhedronVolume.h](PolyhedronVolume.h) | kth/kactl | general |  | [content/geometry/PolyhedronVolume.h](../../../content/geometry/PolyhedronVolume.h) |
| [other/bqi343__PolySaVol.h](other/bqi343__PolySaVol.h) | bqi343/cp-notebook | general |  | [Implementations/content/geometry (13)/3D/PolySaVol.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/3D/PolySaVol.h) |
| [other/hockyy__PolyhedronVolume.h](other/hockyy__PolyhedronVolume.h) | hockyy/kactl (modified kactl file) | general |  | [content/geometry/PolyhedronVolume.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/PolyhedronVolume.h) |
