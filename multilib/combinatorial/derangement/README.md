# derangement

combinatorial · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes derangement numbers D[n] (subfactorials), the number of permutations of n elements with no fixed points, modulo a modulus using a linear recurrence. Runs in O(n) time to generate values up to n, or O(1) per query after O(N) preprocessing.

Also called: montmort, derangements, subfactorial, rencontres numbers, permutations with no fixed points, hat check problem

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__montmort.cpp](beet-aizu__montmort.cpp) | beet-aizu/library | general |  | [mod/montmort.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/mod/montmort.cpp) |
| [ei1333__montmort.hpp](ei1333__montmort.hpp) | ei1333/library | general |  | [math/combinatorics/montmort.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/montmort.hpp) |
| [other/ShahjalalShohag__Derangement.cpp](other/ShahjalalShohag__Derangement.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 1000000007, fixed precomputation limit N=1e6+9, single-query main |  | [Number Theory/Derangement.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Derangement.cpp) |
