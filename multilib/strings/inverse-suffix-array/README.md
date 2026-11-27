# inverse-suffix-array

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given a suffix array (a permutation of [0,N)), reconstructs the lexicographically smallest string whose suffix array equals that permutation. Runs in O(N) time by comparing the ranks of suffixes i+1 and j+1 as the prefix length grows.

Also called: inverse suffix array, suffix array to string, reconstruct string from suffix array, inverse SA, build string from suffix array

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__inverse_suffix_array.hpp](maspypy__inverse_suffix_array.hpp) | maspypy/library | specialized: input must be a permutation of [0,N); returns the lexicographically smallest string with that suffix array |  | [string/inverse_suffix_array.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/inverse_suffix_array.hpp) |
