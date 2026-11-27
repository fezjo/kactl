# k-forest

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Decides whether a multigraph is a k-forest, i.e. every subgraph has at most K(V-1) edges (equivalently its arboricity is at most K). It runs a max-flow feasibility check for each choice of deleted root vertex, so it costs O(V) max-flow computations (polynomial time) and is used to test arboricity or forest-decomposability.

Also called: arboricity, k-arboricity, forest decomposition, Nash-Williams, sparsity testing, density

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__K_forest.hpp](maspypy__K_forest.hpp) | maspypy/library | specialized: k-forest recognition for multigraphs with edge multiplicities only |  | [matroid/K_forest.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/matroid/K_forest.hpp) |
