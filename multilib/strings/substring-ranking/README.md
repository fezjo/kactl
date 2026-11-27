# substring-ranking

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the lexicographic rank of every substring S[i:i+j) of a string (optionally up to a maximum length) using a suffix array and its LCP array, returned as a rank table dp[i][j]. Use it for substring comparison, sorting substrings, or k-th smallest substring queries; it builds the full table in O(n^2) time and space, or O(n*max_len) with a length cap.

Also called: substring-rank, lexicographic-rank, rank-of-substrings, suffix-array-rank, substring-order, compare-substrings

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sort_substrings.hpp](maspypy__sort_substrings.hpp) | maspypy/library | general |  | [string/sort_substrings.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/sort_substrings.hpp) |
