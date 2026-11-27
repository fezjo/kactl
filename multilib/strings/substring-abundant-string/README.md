# substring-abundant-string

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Constructs a binary string of length N having the maximum possible number of distinct substrings (OEIS A094913, the 'Binary Substrings' problem), by growing a short de-Bruijn-like base word through shift, prefix-xor and run-length transformations, then extending and truncating to length N. Use it when you need a word with maximal substring diversity; the construction runs in near-linear time, about O(N log N) in the output length.

Also called: binary substrings, maximum distinct substrings, max distinct substrings string, A094913, de Bruijn-like sequence, substring abundance construction

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__substring_abundant_string.hpp](maspypy__substring_abundant_string.hpp) | maspypy/library | specialized: binary strings only; maximal number of distinct substrings |  | [string/substring_abundant_string.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/substring_abundant_string.hpp) |
