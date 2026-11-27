# indecomposable-permutations

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the number of indecomposable (connected) permutations of every size up to N (OEIS A003319) via the formal power series relation 1 - 1/F where F is the factorial generating function. Runs in O(N log N) time using NTT-based polynomial inversion.

Also called: connected-permutations, connected permutation counts, A003319, OEIS A003319, indecomposable permutation count

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__indecomposable_permutations.hpp](maspypy__indecomposable_permutations.hpp) | maspypy/library | specialized: counts of indecomposable permutations (OEIS A003319) only, modulo a template mint type |  | [seq/famous/indecomposable_permutations.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/indecomposable_permutations.hpp) |
