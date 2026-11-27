# all-pairs-lcp

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the longest common prefix length for every pair of suffixes of two strings using a backward dynamic program. Use when you need LCP values between two arbitrary strings without building a suffix array or automaton; runs in O(|S|·|T|) time and memory.

Also called: longest common prefix, lcp dp, lcp matrix, all pairs longest common prefix, common prefix length, pairwise lcp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__all_pairs_lcp.hpp](maspypy__all_pairs_lcp.hpp) | maspypy/library | specialized: two input strings, O(N*M) all-pairs LCP via DP, no suffix structure |  | [string/all_pairs_lcp.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/all_pairs_lcp.hpp) |
