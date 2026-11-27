# vantage-point-tree

data-structures · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A vantage-point (VP) tree is a metric tree that recursively partitions points by their distance from a randomly chosen vantage point, enabling nearest-neighbor or k-nearest-neighbor queries with radius-based pruning. Use it for fast nearest-neighbor search in a metric space (here specialized to 2D points), with expected O(log n) per query after O(n log n) construction.

Also called: vp-tree, VP tree, metric tree, nearest neighbor search, k-nearest neighbor, kNN

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__MetricTree.java](other/indy256__MetricTree.java) | indy256/codelibrary | specialized: 2D integer coordinates with squared Euclidean distance; nearest-neighbor search only |  | [java/structures/MetricTree.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/structures/MetricTree.java) |
| [other/spaghetti-source__vantage_point_tree.cc](other/spaghetti-source__vantage_point_tree.cc) | spaghetti-source/algorithm | specialized: 2D points (complex<double>) with Euclidean distance; k-nearest-neighbor search only |  | [geometry/vantage_point_tree.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/geometry/vantage_point_tree.cc) |
