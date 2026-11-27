# kinetic-segment-tree

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A segment-tree-beats variant for range additions of a linear function a*x+b (kinetic/affine updates) combined with range min/max queries, optionally returning the index and coordinates of the extremum. Use it when linear increments must be applied to ranges while maintaining extrema; updates and queries take amortized O(log n) to O(log^2 n) time.

Also called: kinetic segment tree beats, kinetic beats, beats kinetic, range linear add range min segment tree, range affine add segment tree, segment tree beats

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__range-linear-add-range-min-segment-tree.hpp](ei1333__range-linear-add-range-min-segment-tree.hpp) | ei1333/library | specialized: range add of linear function a*x+b and range minimum query only |  | [structure/segment-tree/range-linear-add-range-min-segment-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/segment-tree/range-linear-add-range-min-segment-tree.hpp) |
| [maspypy__beats_kinetic.hpp](maspypy__beats_kinetic.hpp) | maspypy/library | specialized: range add a*x+b with a>=0 and range max/min with arg-extremum only; x values need not be sorted |  | [ds/segtree/beats_kinetic.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/segtree/beats_kinetic.hpp) |
