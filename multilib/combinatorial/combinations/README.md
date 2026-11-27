# combinations

combinatorial · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Generates all k-element subsets (combinations) of a set of n items in lexicographic order, stepping from one combination to the next in O(k) time (amortized O(1) with bitmask/bit tricks). Use it to iterate over fixed-size subsets; ranking/unranking via the combinatorial number system maps a combination to its index and back.

Also called: next-combination, generate-combinations, k-combinations, combinatorial-number-system, subsets-of-size-k

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__all_k_subset.hpp](maspypy__all_k_subset.hpp) | maspypy/library | general |  | [setfunc/all_k_subset.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/all_k_subset.hpp) |
| [other/indy256__Combinations.java](other/indy256__Combinations.java) | indy256/codelibrary | general |  | [java/combinatorics/Combinations.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/combinatorics/Combinations.java) |
| [other/indy256__enumerating_combinations.cpp](other/indy256__enumerating_combinations.cpp) | indy256/codelibrary | general |  | [cpp/combinatorics/enumerating_combinations.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/combinatorics/enumerating_combinations.cpp) |
| [other/kmyk__next_combination.hpp](other/kmyk__next_combination.hpp) | kmyk/competitive-programming-library | general |  | [utils/next_combination.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/utils/next_combination.hpp) |
