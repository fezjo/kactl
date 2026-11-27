# online-z-algorithm

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A data structure that maintains the Z-function of a string as characters are appended one at a time (online). It supports querying Z[i] (the length of the longest substring starting at i that matches a prefix) and reporting all positions whose suffix matches a prefix, with typically amortized O(1) per append/query and O(n) space.

Also called: online-z-function, incremental-z-algorithm, dynamic-z-function, z-algorithm, z-function, maintaining-z-values

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__online_z_algorithm.hpp](maspypy__online_z_algorithm.hpp) | maspypy/library | general |  | [string/online_z_algorithm.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/online_z_algorithm.hpp) |
