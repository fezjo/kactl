# outerplanar-graph

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Tests whether a simple biconnected graph (N>=3) is outerplanar and constructs a Hamiltonian cycle along its outer face. It combines a stack-based check on non-boundary edges with degree-2 vertex elimination; both routines run in linear O(V+E) time.

Also called: outerplanarity, outerplanarity testing, outerplanar graph recognition, check outerplanar, hamiltonian cycle outerplanar, biconnected outerplanar

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__outerplanar.hpp](maspypy__outerplanar.hpp) | maspypy/library | specialized: simple biconnected outerplanar graphs with N>=3; checker requires a known Hamiltonian cycle |  | [graph/outerplanar.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/outerplanar.hpp) |
