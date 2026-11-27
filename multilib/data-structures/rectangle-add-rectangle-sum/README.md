# rectangle-add-rectangle-sum

data-structures · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

An offline data structure for adding a weight to every cell of an axis-aligned rectangle and querying the total weight inside a rectangle. It sweeps events over x while maintaining polynomial moment coefficients (constant, x, y, xy) in Fenwick trees, answering all n additions and q queries in O((n+q) log n) time.

Also called: static-rectangle-add-rectangle-sum, range-add-range-sum-2d, rectangle-range-add-range-sum, imos-method-2d, coefficient-query-2d, 2d-rectangle-add-sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__rectangle-add-rectangle-sum.hpp](NyaanNyaan__rectangle-add-rectangle-sum.hpp) | NyaanNyaan/library | general |  | [data-structure-2d/rectangle-add-rectangle-sum.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure-2d/rectangle-add-rectangle-sum.hpp) |
| [ei1333__static-rectangle-add-rectangle-sum.hpp](ei1333__static-rectangle-add-rectangle-sum.hpp) | ei1333/library | general |  | [other/static-rectangle-add-rectangle-sum.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/static-rectangle-add-rectangle-sum.hpp) |
| [maspypy__rectangle_add_rectangle_sum.hpp](maspypy__rectangle_add_rectangle_sum.hpp) | maspypy/library | specialized: offline 2D rectangles only; fixed A=B=2 coefficient-query instantiation |  | [ds/offline_query/rectangle_add_rectangle_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/offline_query/rectangle_add_rectangle_sum.hpp) |
