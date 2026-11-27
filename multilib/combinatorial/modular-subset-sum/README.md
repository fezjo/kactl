# modular-subset-sum

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Determines which residues modulo a given modulus are representable as subset sums of a multiset of values in [0, mod), and can reconstruct a witness subset. Runs in O((n + mod) log mod) using a divide-and-conquer / fast subset-sum convolution style approach.

Also called: subset-sum-modulo, mod-subset-sum, subset-sum-residues, achievable-residues, modular subset sum dp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__modular_subset_sum.hpp](maspypy__modular_subset_sum.hpp) | maspypy/library | specialized: subset sums modulo a caller-supplied modulus; values restricted to [0, mod) |  | [mod/modular_subset_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/modular_subset_sum.hpp) |
