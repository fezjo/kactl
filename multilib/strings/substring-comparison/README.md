# substring-comparison

strings · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Builds a suffix array with LCP RMQ to support comparing any two substrings of the same string in O(1) time after O(n log n) preprocessing. Use when many substring comparisons are needed, such as sorting substrings or suffix-based string algorithms.

Also called: substring-compare, compare-substrings, comparable-string-view, lcp-comparison, suffix-array-lcp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__string-search.hpp](NyaanNyaan__string-search.hpp) | NyaanNyaan/library | general |  | [string/string-search.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/string/string-search.hpp) |
| [maspypy__many_string_compare.hpp](maspypy__many_string_compare.hpp) | maspypy/library | specialized: LCP and lexicographic comparison of substrings of multiple concatenated strings using a shared suffix array |  | [string/many_string_compare.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/many_string_compare.hpp) |
| [other/kmyk__comparable-view.inc.cpp](other/kmyk__comparable-view.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/comparable-view.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/comparable-view.inc.cpp) |
