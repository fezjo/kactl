# hilbert-order

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Computes the position (index) of a point on a 2^k by 2^k grid along the Hilbert space-filling curve in O(k) time. Use it to order Mo's-algorithm queries, or spatial points in general, by curve position so adjacent queries are close and the moving pointers travel less.

Also called: hilbert-curve, hilbert-curve-order, hilbert-index, space-filling-curve, hilbert-ordering, mo-algorithm-ordering

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/SathvikKuthuru__HilbertMos.h](other/SathvikKuthuru__HilbertMos.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | specialized: fixed grid size 2^21 by 2^21 (logn = 21); index computation only |  | [content/various/HilbertMos.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/various/HilbertMos.h) |
