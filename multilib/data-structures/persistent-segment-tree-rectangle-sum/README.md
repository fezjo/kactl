# persistent-segment-tree-rectangle-sum

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A static 2D orthogonal range-sum structure that sorts weighted points by y, builds one persistent segment tree over x per prefix, and answers half-open rectangle-sum queries by subtracting two versions and querying an x-range in O(log n) time (O(n log n) build time and space). Use it for many rectangle-sum or prefix-in-y queries on a fixed weighted point set, including arbitrary additive monoid weights.

Also called: 2d rectangle sum, static rectangle sum, weighted rectangle sum, persistent segment tree 2d query, weighted wavelet tree range sum, offline 2d orthogonal range sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__rectangle-sum.hpp](NyaanNyaan__rectangle-sum.hpp) | NyaanNyaan/library | general |  | [data-structure-2d/rectangle-sum.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure-2d/rectangle-sum.hpp) |
