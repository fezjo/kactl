# tree-rolling-hash

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Assigns random-base polynomial (rolling) hashes to tree vertices or edges so that the hash of any path via LCA is computed in O(log n), and supports longest-common-prefix and lexicographic comparison of two paths using heavy-light decomposition. Use it to test equality of tree paths or to compare/order paths lexicographically in O(log n) time.

Also called: tree-hash, tree path hash, rolling hash on tree, hashing on tree, tree polynomial hash, tree lcp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__rolling_hash_on_tree.hpp](maspypy__rolling_hash_on_tree.hpp) | maspypy/library | general |  | [graph/ds/rolling_hash_on_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/ds/rolling_hash_on_tree.hpp) |
