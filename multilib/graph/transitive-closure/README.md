# transitive-closure

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the transitive closure (all-pairs reachability) of a directed graph represented by bitset adjacency rows, using the Warshall-style loop G[i] |= G[k] whenever G[i][k] is set and clearing self-loops in the result. Runs in O(N^3 / w) time for word size w with O(N^2 / w) space; use it when you need reachability between every pair of vertices.

Also called: reachability, warshall, warshall-floyd, all-pairs-reachability, bitset-transitive-closure, floyd-warshall

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__transitive_closure.hpp](maspypy__transitive_closure.hpp) | maspypy/library | general |  | [graph/bitset/transitive_closure.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/bitset/transitive_closure.hpp) |
