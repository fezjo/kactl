# k-d-tree

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A k-d tree is a space-partitioning data structure that recursively splits space by alternating coordinate axes to support fast nearest-neighbor queries. This version bulk-builds a balanced tree over 2D line segments and answers nearest-segment-to-point queries in O(log n) expected time using bounding-box pruning.

Also called: kd-tree, kdtree, k-dimensional tree, kd tree, RTree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__RTree.java](other/indy256__RTree.java) | indy256/codelibrary | specialized: 2D line segments only; static bulk build and nearest-segment-to-point query |  | [java/structures/RTree.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/structures/RTree.java) |
