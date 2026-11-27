# non-dominated-suffix

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the lengths of the non-dominated suffixes of a string: suffixes X such that no lexicographically smaller suffix exists that is not a prefix of X. These lengths form a chain of mutually bordering suffixes (encoding the periods of maximal repetitions/runs) and are obtained in linear O(n) time via an incremental monotonic-stack construction.

Also called: non-dominated suffixes, suffix dominance, runs periods, border chain, lyndon roots, repetition periods

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__non_dominated_suffix.hpp](maspypy__non_dominated_suffix.hpp) | maspypy/library | general |  | [string/non_dominated_suffix.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/non_dominated_suffix.hpp) |
