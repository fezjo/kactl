# inverse-manacher

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given the odd-length Manacher radii (maximal palindrome radius at each position), reconstructs the lexicographically smallest string consistent with them, or returns an empty vector if the radii are inconsistent. Runs in linear or near-linear time in the string length.

Also called: manacher inverse, reconstruct string from manacher radii, palindrome radii reconstruction, inverse palindrome radii, lexicographically smallest string from manacher

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__inverse_manacher.hpp](maspypy__inverse_manacher.hpp) | maspypy/library | specialized: odd-length Manacher radii only; lexicographically smallest string; empty vector on inconsistency |  | [string/inverse_manacher.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/inverse_manacher.hpp) |
