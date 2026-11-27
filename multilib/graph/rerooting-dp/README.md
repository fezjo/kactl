# rerooting-dp

graph · 6 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Rerooting (all-direction) tree DP computes a DP value for every vertex as though it were the root, using a bottom-up subtree pass followed by a top-down pass with prefix/suffix or doubling-based exclusion aggregates. Use it when an answer is needed for every possible root; it runs in O(n) time for simple folds, O(n log n) with doubling, or O(nk) for size-k DP.

Also called: rerooting, all-root dp, all-direction tree dp, tree dp, rerooting tree dp, re-rooting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__rerooting.hpp](NyaanNyaan__rerooting.hpp) | NyaanNyaan/library | general |  | [tree/rerooting.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/rerooting.hpp) |
| [beet-aizu__rerooting.cpp](beet-aizu__rerooting.cpp) | beet-aizu/library | general |  | [tree/rerooting.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/rerooting.cpp) |
| [ei1333__rerooting.hpp](ei1333__rerooting.hpp) | ei1333/library | general |  | [graph/tree/rerooting.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/tree/rerooting.hpp) |
| [maspypy__O_NK_rerooting_tree_dp.hpp](maspypy__O_NK_rerooting_tree_dp.hpp) | maspypy/library | specialized: only size-K DP values are retained; O(NK) time, callback-defined DP over OffsetVector<T> |  | [graph/tree_dp/O_NK_rerooting_tree_dp.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/tree_dp/O_NK_rerooting_tree_dp.hpp) |
| [maspypy__rerooting_dp.hpp](maspypy__rerooting_dp.hpp) | maspypy/library | general |  | [graph/tree_dp/rerooting_dp.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/tree_dp/rerooting_dp.hpp) |
| [maspypy__subtree_hash.hpp](maspypy__subtree_hash.hpp) | maspypy/library | specialized: tree subtree hashing via rerooting DP with modint61 random hashes |  | [graph/tree_dp/subtree_hash.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/tree_dp/subtree_hash.hpp) |
| [other/ahsoltan__RerootDP.h](other/ahsoltan__RerootDP.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | general |  | [content/graph/RerootDP.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/graph/RerootDP.h) |
| [other/dacin21__all_directions_dp.cpp](other/dacin21__all_directions_dp.cpp) | dacin21/dacin21_codebook | general |  | [dp/all_directions_dp.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dp/all_directions_dp.cpp) |
| [other/kmyk__tree-dp.inc.cpp](other/kmyk__tree-dp.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/tree-dp.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/tree-dp.inc.cpp) |
| [other/ngthanhtrung23__reroot_tree_dp.cpp](other/ngthanhtrung23__reroot_tree_dp.cpp) | ngthanhtrung23/ACM_Notebook_new | specialized: longest-path and tree-height DP with maximum only, unweighted tree, fixed arrays of size 200111 and a fixed root |  | [DP/reroot_tree_dp.cpp](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DP/reroot_tree_dp.cpp) |
