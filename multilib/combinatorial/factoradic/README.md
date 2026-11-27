# factoradic

combinatorial · 2 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Converts between a permutation and its factoradic (Lehmer-code) representation or its lexicographic rank, supporting ranking a permutation and unranking the k-th permutation. Typical implementations use a Fenwick tree or order-statistics tree for O(N log N) conversion, with O(N) to O(N^2) variants for small N.

Also called: lehmer-code, permutation-rank, unranking, factorial-number-system, permutation-index, k-th-permutation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [IntPerm.h](IntPerm.h) | kth/kactl | specialized: permutations of 0..n-1 only; one-way conversion to a non-order-preserving integer rank; inverse requires a lookup table |  | [content/combinatorial/IntPerm.h](../../../content/combinatorial/IntPerm.h) |
| [maspypy__factorial_digit_system.hpp](maspypy__factorial_digit_system.hpp) | maspypy/library | general |  | [seq/factorial_digit_system.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/factorial_digit_system.hpp) |
| [other/ShahjalalShohag__Factoradic_Number_System.cpp](other/ShahjalalShohag__Factoradic_Number_System.cpp) | ShahjalalShohag/code-library | general |  | [Number Theory/Factoradic Number System.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Factoradic%20Number%20System.cpp) |
| [other/bqi343__IntPerm.h](other/bqi343__IntPerm.h) | bqi343/cp-notebook | general |  | [Implementations/content/combinatorial (11.2)/IntPerm.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/combinatorial%20(11.2)/IntPerm.h) |
| [other/kmyk__factoradic.inc.cpp](other/kmyk__factoradic.inc.cpp) | kmyk/competitive-programming-library | specialized: factoradic encoded as uint64_t (permutations of roughly 20 elements or fewer), O(N^2) time |  | [old/factoradic.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/factoradic.inc.cpp) |
| [other/spaghetti-source__permutation_hash.cc](other/spaghetti-source__permutation_hash.cc) | spaghetti-source/algorithm | general |  | [combinatorics/permutation_hash.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/combinatorics/permutation_hash.cc) |
| [other/spaghetti-source__permutation_index.cc](other/spaghetti-source__permutation_index.cc) | spaghetti-source/algorithm | specialized: distinct elements of [0,n) only; n <= 20 (fits in 64-bit); lexicographic order only |  | [combinatorics/permutation_index.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/combinatorics/permutation_index.cc) |
