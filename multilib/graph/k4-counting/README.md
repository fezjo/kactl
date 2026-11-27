# k4-counting

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts the number of K4 (4-clique) subgraphs in an undirected simple graph in O(M^1.5 + M^2/w) time, where w is the machine word size. Use it when you need the total number of complete subgraphs on four vertices in a sparse graph; it orients edges by degree and uses 64-bit bitsets to count triangles in each higher-degree neighborhood.

Also called: count-4-cliques, counting-k4, 4-clique-counting, counting-4-cliques, clique-counting-4, k4-subgraph-counting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_K4.hpp](maspypy__count_K4.hpp) | maspypy/library | specialized: undirected simple prepared graphs only; counts 4-cliques |  | [graph/count/count_K4.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_K4.hpp) |
