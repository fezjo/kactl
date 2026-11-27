# lex-min-suffix-for-all-prefix

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Incrementally computes, for every prefix of a string, the length of its lexicographically smallest suffix. Implemented as a thin wrapper over incremental Lyndon factorization (Duval's algorithm), running in O(n) total time.

Also called: lexicographically minimum suffix, minimum suffix each prefix, least suffix, min suffix all prefixes, lyndon factorization min suffix, Duval algorithm

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__lex_min_suffix_for_all_prefix.hpp](maspypy__lex_min_suffix_for_all_prefix.hpp) | maspypy/library | specialized: computes only lexicographically minimum suffix for each prefix; built on incremental Lyndon factorization |  | [string/lex_min_suffix_for_all_prefix.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/lex_min_suffix_for_all_prefix.hpp) |
