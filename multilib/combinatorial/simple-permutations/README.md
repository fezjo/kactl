# simple-permutations

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts the number of simple permutations (permutations with no nontrivial intervals) of every length up to N. It obtains the sequence from the functional equation for the compositional inverse (reversion) of the factorial exponential generating function, using online/relaxed convolution and then correcting signs, in about O(N log^2 N) time.

Also called: simple permutation count, enumerate simple permutations, count simple permutations, permutation series reversion, simple permutation generating function, substitution decomposition enumeration

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__simple_permutations.hpp](maspypy__simple_permutations.hpp) | maspypy/library | multi | also: formal-power-series-reversion, simple-permutation-construction | [seq/famous/simple_permutations.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/simple_permutations.hpp) |
