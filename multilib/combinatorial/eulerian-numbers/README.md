# eulerian-numbers

combinatorial · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes Eulerian numbers A(n,k), which count permutations of n elements by their number of ascents (or descents), either as a full table via recurrence or a single row via convolution. Use them when counting permutations by descents or evaluating Eulerian polynomials; a single row via FPS convolution costs O(n log n), while filling the full table costs O(n^2).

Also called: Eulerian polynomial, Eulerian number triangle, permutation ascents, permutation descents, Eulerian numbers table

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__eulerian.hpp](ei1333__eulerian.hpp) | ei1333/library | general |  | [math/fps/eulerian.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/eulerian.hpp) |
| [maspypy__eulerian_number.hpp](maspypy__eulerian_number.hpp) | maspypy/library | general |  | [seq/famous/eulerian_number.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/eulerian_number.hpp) |
