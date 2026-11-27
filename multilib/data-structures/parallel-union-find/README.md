# parallel-union-find

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A union-find variant that maintains equality between equal-length substrings of a sequence: it merges two equal-length ranges position by position and tests whether two substrings are equal, used to propagate equality constraints over strings or arrays. Implementations either keep one DSU per power-of-two block length (doubling) or find the first mismatch with a rolling-hash segment tree; a range merge costs O(log n) amortized unions and an equality test is an O(1) DSU root comparison.

Also called: parallel-unionfind, parallel DSU, string-union-find, sequence-union-find, rolling-hash-union-find, doubling-union-find

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__parallel-union-find.hpp](NyaanNyaan__parallel-union-find.hpp) | NyaanNyaan/library | general |  | [data-structure/parallel-union-find.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/parallel-union-find.hpp) |
| [maspypy__parallel_unionfind.hpp](maspypy__parallel_unionfind.hpp) | maspypy/library | specialized: range/substring equality comparisons on sequences via doubling over equal-length intervals; merges with a callback |  | [ds/unionfind/parallel_unionfind.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/unionfind/parallel_unionfind.hpp) |
