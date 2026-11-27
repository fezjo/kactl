# line-tree

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A line tree flattens a spanning forest into an array so bottleneck path queries (the minimum edge weight on the path between two vertices) reduce to RMQ over a segment tree. Use it for offline minimax/miniminax-style path queries in O(log n) per query after O(n log n) preprocessing; vertices in different components return 0.

Also called: kruskal-tree, kruskal-reconstruction-tree, reachability-tree, bottleneck-path-query, minimax-path-query, process-of-merging-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/brunomaletta__linetree.cpp](other/brunomaletta__linetree.cpp) | brunomaletta/Biblioteca | specialized: minimum edge weight on paths of the maximum spanning forest only; returns 0 for disconnected vertices |  | [Codigo/Grafos/linetree.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/linetree.cpp) |
