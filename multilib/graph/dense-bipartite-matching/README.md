# dense-bipartite-matching

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds a maximum matching in a dense bipartite graph by running BFS augmenting-path searches whose adjacency-row intersections are accelerated with bitsets (or Bit_Array). It can also return a minimum vertex cover via Kőnig's construction; runs in roughly O(N1^2·N2/w) time, so it is fast for dense graphs.

Also called: bitset bipartite matching, maximum bipartite matching dense, dense matching, Konig vertex cover, Kőnig construction, bitset augmenting path

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__bipartite_matching_dense.hpp](maspypy__bipartite_matching_dense.hpp) | maspypy/library | multi | also: minimum-vertex-cover | [flow/bipartite_matching_dense.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/bipartite_matching_dense.hpp) |
