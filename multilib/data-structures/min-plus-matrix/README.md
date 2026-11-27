# min-plus-matrix

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A monoid for K×K matrices under min-plus multiplication (entries added, terms minimized), used as the operation type for segment trees and similar range-composition structures. Matrix composition takes O(K^3) time, with a faster path for upper-triangular matrices.

Also called: min-plus matrix multiplication, min-plus product, tropical matrix multiplication, min-plus algebra, min-plus semiring, distance product

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__minplus_matrix.hpp](maspypy__minplus_matrix.hpp) | maspypy/library | general |  | [alg/monoid/minplus_matrix.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/minplus_matrix.hpp) |
