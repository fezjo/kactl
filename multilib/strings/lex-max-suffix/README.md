# lex-max-suffix

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes, for every prefix S[0,i) of a string, the length/start of its lexicographically maximum suffix (the suffix S[j,i) that is largest in lexicographic order). Given an already-built suffix array, it walks the suffixes in rank order using LCP values and a monotonic stack of suffixes (tracking where a later suffix overtakes an earlier one) to produce all answers in O(N) total time. Useful as a building block for Lyndon-type factorizations and lexicographic-order queries on prefixes.

Also called: lexicographically maximum suffix, lexicographically maximal suffix of each prefix, max suffix of each prefix, maximum suffix per prefix, lex-max-suffix-array, lyndon array

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__lex_max_suffix_for_all_prefix.hpp](maspypy__lex_max_suffix_for_all_prefix.hpp) | maspypy/library | specialized: computes only lexicographically maximum suffix for each prefix; requires a suffix array with LCP |  | [string/lex_max_suffix_for_all_prefix.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/lex_max_suffix_for_all_prefix.hpp) |
