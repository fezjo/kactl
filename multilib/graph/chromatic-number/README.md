# chromatic-number

graph · 5 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the exact chromatic number of a graph — the minimum number of colors needed for a proper coloring — via inclusion-exclusion over independent-set counts (Björklund–Husfeldt). Runs in O(n·2^n) time using bitmask adjacency and modular hashing, practical for n up to about 30; use it when an exact answer is needed for small graphs.

Also called: graph coloring, minimum coloring, proper coloring, chromatic polynomial, k-colorability, coloring number

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ChromaticNumber.h](ChromaticNumber.h) | kth/kactl | specialized: neighbour bitmasks with n limited by int width, no self-loops, single fixed modulus 1000500103 |  | [content/graph/ChromaticNumber.h](../../../content/graph/ChromaticNumber.h) |
| [NyaanNyaan__chromatic-number.hpp](NyaanNyaan__chromatic-number.hpp) | NyaanNyaan/library | specialized: AVX2 target attribute, two fixed moduli 1000000021 and 1000000033, neighbour bitmasks limited by int width |  | [graph/chromatic-number.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/chromatic-number.hpp) |
| [beet-aizu__chromatic.cpp](beet-aizu__chromatic.cpp) | beet-aizu/library | specialized: graphs with at most 30 vertices using bitmask adjacency and two hardcoded moduli |  | [graph/chromatic.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/chromatic.cpp) |
| [ei1333__chromatic-number.hpp](ei1333__chromatic-number.hpp) | ei1333/library | specialized: bitmask adjacency matrix, practically at most 30 vertices, three fixed moduli |  | [graph/others/chromatic-number.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/chromatic-number.hpp) |
| [maspypy__chromatic.hpp](maspypy__chromatic.hpp) | maspypy/library | multi | also: chromatic-polynomial | [graph/chromatic.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/chromatic.hpp) |
| [other/ShahjalalShohag__Chromatic_Number.cpp](other/ShahjalalShohag__Chromatic_Number.cpp) | ShahjalalShohag/code-library | specialized: graphs with n <= 20 vertices (bitmask adjacency), randomized single modulus 1e9+7 |  | [Graph Theory/Chromatic Number.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Chromatic%20Number.cpp) |
| [other/spaghetti-source__chromatic_number.cc](other/spaghetti-source__chromatic_number.cc) | spaghetti-source/algorithm | specialized: Monte-Carlo with a single modulus 1000000007, n limited by int bitmasks |  | [graph/chromatic_number.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/chromatic_number.cc) |
