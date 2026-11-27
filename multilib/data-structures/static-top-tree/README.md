# static-top-tree

data-structures · 5 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A static top tree decomposes a fixed rooted tree into compress and rake clusters so that a tree DP can be maintained under point vertex or edge updates. Use it when you need to update a tree-wide DP (or weighted distance sums) in O(log n) instead of recomputing in O(n), with whole-tree or path queries.

Also called: top-tree, tree-dp, tree-dp-with-updates, dynamic-tree-dp, compress-rake-decomposition, static-tree-dp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__static-top-tree-edge-based.hpp](NyaanNyaan__static-top-tree-edge-based.hpp) | NyaanNyaan/library | general |  | [tree/static-top-tree-edge-based.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/static-top-tree-edge-based.hpp) |
| [NyaanNyaan__static-top-tree-vertex-based.hpp](NyaanNyaan__static-top-tree-vertex-based.hpp) | NyaanNyaan/library | general |  | [tree/static-top-tree-vertex-based.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/static-top-tree-vertex-based.hpp) |
| [ei1333__static-top-tree-dp.hpp](ei1333__static-top-tree-dp.hpp) | ei1333/library | general |  | [graph/tree/static-top-tree-dp.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/tree/static-top-tree-dp.hpp) |
| [ei1333__static-top-tree.hpp](ei1333__static-top-tree.hpp) | ei1333/library | general |  | [graph/tree/static-top-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/tree/static-top-tree.hpp) |
| [maspypy__dynamic_tree_dp.hpp](maspypy__dynamic_tree_dp.hpp) | maspypy/library | specialized: static tree topology (no link/cut or reroot); only point vertex value updates via set() and whole-tree query prod_all(); built on Static_TopTree |  | [graph/ds/dynamic_tree_dp.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/ds/dynamic_tree_dp.hpp) |
