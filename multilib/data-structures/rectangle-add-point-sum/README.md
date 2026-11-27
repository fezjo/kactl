# rectangle-add-point-sum

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A data structure for adding weighted axis-aligned rectangles and querying the total weight covering a given point, typically implemented with a coordinate-compressed x-sweep and a Fenwick tree. Operations are O(log^2 n) online, or O((n+q) log q) when all q point queries are answered offline.

Also called: rect add point sum, rectangle add point query, 2D range add point query, rectangle stabbing sum, sweep line rectangle query, BIT rectangle update

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__static-rectangle-add-point-get.hpp](ei1333__static-rectangle-add-point-get.hpp) | ei1333/library | general |  | [other/static-rectangle-add-point-get.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/static-rectangle-add-point-get.hpp) |
| [maspypy__rectangle_add_point_sum.hpp](maspypy__rectangle_add_point_sum.hpp) | maspypy/library | general |  | [ds/offline_query/rectangle_add_point_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/offline_query/rectangle_add_point_sum.hpp) |
