# inverse-z-algorithm

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given a Z-array, reconstructs a string whose Z-function matches it (specifically the lexicographically smallest consistent string), or reports that no such string exists. It validates the array and builds equality/inequality constraints with union-find, running in near-linear O(n α(n)) time.

Also called: inverse-z-function, z-function-inverse, reconstruct-string-from-z-array, build-string-from-z, inverse-z, lexicographically-smallest-string-from-z

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__inverse_z_algorithm.hpp](maspypy__inverse_z_algorithm.hpp) | maspypy/library | specialized: reconstructs only the lexicographically smallest consistent string, or reports impossibility |  | [string/inverse_z_algorithm.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/inverse_z_algorithm.hpp) |
