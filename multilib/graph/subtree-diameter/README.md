# subtree-diameter

graph · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Uses rerooting DP to compute, for every vertex v, the diameter (length and endpoints) of the whole tree and of the subtree rooted at v. Runs in linear O(n) time via a custom merge of subtree DP states.

Also called: tree diameter, rerooting dp, diameter of subtree, all-nodes diameter, tree dp, diameter rerooting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__subtree_depth_sum.hpp](maspypy__subtree_depth_sum.hpp) | maspypy/library | specialized: tree distance-sum / depth-sum computation (count, sum) for every root on weighted trees |  | [graph/tree_dp/subtree_depth_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/tree_dp/subtree_depth_sum.hpp) |
| [maspypy__subtree_diameter.hpp](maspypy__subtree_diameter.hpp) | maspypy/library | general |  | [graph/tree_dp/subtree_diameter.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/tree_dp/subtree_diameter.hpp) |
| [other/indy256__TreeCenters.java](other/indy256__TreeCenters.java) | indy256/codelibrary | multi | multi-purpose file, main folder: tree-centers | [java/graphs/TreeCenters.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/TreeCenters.java) |
