# tree-walk-generating-function

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes polynomials P, Q such that the number of weighted length-K walks from s to t in a weighted tree equals [x^K] P(x)/Q(x), where Q is the characteristic polynomial of the tree's adjacency matrix and P is built from the s–t path times the characteristic polynomials of the hanging subtrees. Use it to obtain a linear recurrence / closed generating function for walk counts on a tree in about O(N log^2 N) time.

Also called: walk-generating-function, tree-walks, characteristic-polynomial-of-tree, counting-walks-in-a-tree, adjacency-matrix-walk-generating-function, tree-resolvent

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__tree_walk_generating_function.hpp](maspypy__tree_walk_generating_function.hpp) | maspypy/library | general |  | [graph/tree_walk_generating_function.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/tree_walk_generating_function.hpp) |
