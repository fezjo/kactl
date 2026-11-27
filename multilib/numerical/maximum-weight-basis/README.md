# maximum-weight-basis

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A maximum-weight linear basis stores weighted vectors in row-echelon form and greedily keeps a linearly independent subset of maximum total weight, reporting which inserted vector is displaced. Use it to pick a maximum-weight independent set (e.g. the classic 'elements' problem); insertion costs O(n^2) field operations for the generic version and O(B) word operations for the GF(2)/XOR specialization.

Also called: weighted linear basis, maximum weight basis, weighted xor basis, maximum weight independent set, maximum weighted independent vectors, greedy matroid basis

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__maximum_weighted_basis.hpp](maspypy__maximum_weighted_basis.hpp) | maspypy/library | general |  | [linalg/maximum_weighted_basis.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/maximum_weighted_basis.hpp) |
