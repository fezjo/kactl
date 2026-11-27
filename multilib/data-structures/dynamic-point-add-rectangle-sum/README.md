# dynamic-point-add-rectangle-sum

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

An offline solver for a time-ordered batch of weighted point insertions and half-open axis-aligned rectangle-sum queries: each query returns the total weight of points inserted earlier that lie inside the query rectangle. It applies CDQ divide-and-conquer over the operation timeline, reducing every left-to-right cross step to a static sweep-line plus Fenwick (BIT) rectangle-sum solver, and runs in O(N log^2 N) time.

Also called: point-add-rectangle-sum, cdq-divide-and-conquer, offline-dynamic-rectangle-sum, offline-2d-fenwick, time-indexed-point-add-rectangle-sum, 3d-dominance-rectangle-sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__dynamic-point-add-rectangle-sum.hpp](ei1333__dynamic-point-add-rectangle-sum.hpp) | ei1333/library | general |  | [other/dynamic-point-add-rectangle-sum.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/dynamic-point-add-rectangle-sum.hpp) |
