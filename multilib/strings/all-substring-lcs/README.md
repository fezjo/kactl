# all-substring-lcs

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A data structure for longest-common-subsequence queries in which one argument is a prefix of a fixed string and the other is an arbitrary substring: it answers LCS(S[0:n], T[L:R]) in O(log n) by indexing per-prefix DP rows with wavelet matrices. Building the horizontal/vertical DP tables takes O(N*M) time and memory.

Also called: prefix-substring-lcs, all-substrings-lcs, ALCS, lcs-prefix-substring, all-substring-longest-common-subsequence, longest-common-subsequence-with-substring

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__prefix_substring_LCS.hpp](maspypy__prefix_substring_LCS.hpp) | maspypy/library | general |  | [string/prefix_substring_LCS.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/prefix_substring_LCS.hpp) |
