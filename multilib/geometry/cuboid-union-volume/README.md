# cuboid-union-volume

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the volume of the union of axis-aligned cuboids (boxes), typically all anchored at a common corner, by sweeping along one axis while incrementally maintaining the union area of the corresponding 2D rectangles. Useful for occupied/overlap volume problems; it runs in O(n log n) amortized time and O(n) space.

Also called: union-volume-of-cuboids, box-union-volume, volume-of-union-of-cuboids, 3d-klee-measure, measure-of-union-of-boxes, cuboid-union

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__cuboid_union_volume.hpp](maspypy__cuboid_union_volume.hpp) | maspypy/library | specialized: axis-aligned cuboids all sharing the origin corner [0,a]x[0,b]x[0,c] |  | [other/cuboid_union_volume.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/cuboid_union_volume.hpp) |
