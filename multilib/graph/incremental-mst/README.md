# incremental-mst

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A data structure that maintains a minimum spanning tree under online edge insertions only, returning the weight of the edge replaced on each insertion (the bottleneck on the path). It uses compress/reroot rotations over parent links rather than a general link-cut tree, giving amortized O(log n) per inserted edge.

Also called: dynamic MST, online MST, bottleneck tree, incremental minimum spanning tree, dynamic minimum spanning tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bicsi__BottleneckTree.h](other/bicsi__BottleneckTree.h) | bicsi/kactl (adds an algorithm kactl lacks) | specialized: incremental only (edge insertions, no deletions); hard-wired to long long costs |  | [content/graph/BottleneckTree.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/BottleneckTree.h) |
