# max-plus-matrix

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A monoid for K×K matrices under max-plus multiplication (entries added, terms maximized), used as the operation type for segment trees and similar range-composition structures. Matrix composition takes O(K^3) time, with a faster path for upper-triangular matrices.

Also called: max-plus matrix multiplication, max-plus product, tropical matrix multiplication, max-plus algebra, max-plus semiring, distance product

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__maxplus_matrix.hpp](maspypy__maxplus_matrix.hpp) | maspypy/library | general |  | [alg/monoid/maxplus_matrix.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/maxplus_matrix.hpp) |
