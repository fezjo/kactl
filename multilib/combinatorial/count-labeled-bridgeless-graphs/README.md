# count-labeled-bridgeless-graphs

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts the number of connected labeled bridgeless (2-edge-connected) graphs on n vertices for n = 0..N (OEIS A095983), starting from connected-graph counts and using exponential generating functions, compositional inversion and FPS composition in O(N log^2 N). Also provides a single-coefficient routine via Lagrange inversion in O(N log N), templated on the modulus type.

Also called: labeled bridgeless graph count, OEIS A095983, 2-edge-connected labeled graph counting, bridgeless labeled graph enumeration, count connected labeled graphs without bridges

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_labeled_bridgeless.hpp](maspypy__count_labeled_bridgeless.hpp) | maspypy/library | general |  | [graph/count/count_labeled_bridgeless.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_labeled_bridgeless.hpp) |
