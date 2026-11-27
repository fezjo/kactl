# optimal-product-on-tree

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds a topological order of the vertices of a rooted tree that maximizes the folded product of totally-ordered monoid values along that order, returning both the order and the final value. It greedily merges components with union-find while a segment tree acts as an indexed priority queue, running in O(N log N); use it for generalized '01 on Tree' style problems (e.g. AtCoder AGC023 F).

Also called: 01-on-tree, agc023-f, maximum-monoid-product-tree, optimal-topological-order-tree, tree-product-maximization, monoid-product-topological-sort

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__optimal_product_on_tree.hpp](maspypy__optimal_product_on_tree.hpp) | maspypy/library | general |  | [graph/optimal_product_on_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/optimal_product_on_tree.hpp) |
