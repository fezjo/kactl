# suffix-lcp-intervals

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given a suffix array and its LCP array, precomputes for each suffix rank k the maximal ranges of ranks where the LCP with that suffix is constant, together with the LCP against the lexicographically first suffix. Use it to answer LCP queries between one suffix and a range of suffix-array ranks; preprocessing is O(n) time and O(n) space.

Also called: suffix-lcp-change, lcp-intervals, suffix-array-lcp-query, lcp-interval-tree, suffix-lcp-query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__suffix_lcp_change.hpp](maspypy__suffix_lcp_change.hpp) | maspypy/library | specialized: requires a suffix-array object exposing SA and LCP arrays |  | [string/suffix_lcp_change.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/suffix_lcp_change.hpp) |
