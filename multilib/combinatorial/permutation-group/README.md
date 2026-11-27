# permutation-group

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Builds a base and strong generating set (stabilizer chain) for a permutation group from a set of generators, using the Sims filter to keep the number of generators small. Use it to compute group order, test membership, or decompose permutations; it runs in polynomial time in n (roughly O(n^3)–O(n^4)) and the number of generators.

Also called: schreier-sims, sims-filter, bsgs, base-strong-generating-set, stabilizer-chain, permutation-group-basis

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__permutation_group_basis.hpp](maspypy__permutation_group_basis.hpp) | maspypy/library | specialized: permutations of fixed compile-time size NMAX stored as arrays of u8; builds a generating set via Sims filter |  | [seq/permutation_group_basis.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/permutation_group_basis.hpp) |
