# matching-polynomial

combinatorial · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts matchings of every size in a tree, equivalently the tree's matching polynomial det(I - xA) with weighted edges, via a tree DP accelerated by a static top tree and polynomial convolution. Runs in about O(n log^2 n) time.

Also called: tree matching, count matchings in tree, tree matching polynomial, characteristic polynomial of tree, matching generating function

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__characteristic_poly_of_tree_adjacency_matrix.hpp](maspypy__characteristic_poly_of_tree_adjacency_matrix.hpp) | maspypy/library | specialized: trees only, weighted adjacency, static top tree, modular polynomial type |  | [graph/characteristic_poly_of_tree_adjacency_matrix.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/characteristic_poly_of_tree_adjacency_matrix.hpp) |
| [maspypy__count_matching_on_tree.hpp](maspypy__count_matching_on_tree.hpp) | maspypy/library | specialized: trees only; counts matchings by size |  | [graph/count_matching_on_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count_matching_on_tree.hpp) |
