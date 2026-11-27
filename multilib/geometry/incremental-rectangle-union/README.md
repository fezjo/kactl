# incremental-rectangle-union

geometry · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Maintains the area of the union of axis-aligned rectangles anchored at the origin ([0,x] by [0,y]) under online insertions, returning the current union area after each add in O(1). It keeps a monotone skyline step function in an ordered map, costing amortized O(log n) per insertion (or time proportional to breakpoints removed); use it when rectangles are added incrementally and all share the origin.

Also called: union-rectangle, online-rectangle-union, dynamic-rectangle-union-area, origin-anchored-rectangle-union, skyline-rectangle-union-area, incremental-union-area

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__union-rectangle.hpp](ei1333__union-rectangle.hpp) | ei1333/library | specialized: rectangles anchored at the origin (lower-left corner at (0,0)), online monotone additions only, area stored as std::int64_t |  | [structure/others/union-rectangle.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/others/union-rectangle.hpp) |
| [maspypy__incremental_rectangle_union.hpp](maspypy__incremental_rectangle_union.hpp) | maspypy/library | specialized: only origin-anchored rectangles [0,x] by [0,y] can be inserted; online incremental union area with a chosen sparse or bounded-range backend |  | [ds/incremental_rectangle_union.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/incremental_rectangle_union.hpp) |
