# segment-tree-graph

graph · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A graph-construction helper that builds auxiliary segment-tree node hierarchies so an edge between two ranges of vertices can be expanded into O(log n) concrete edges via intermediate nodes. Use it when edges connect sets/ranges of vertices; the expanded graph has O(n + q log n) edges.

Also called: range-to-range-edges, segment-tree-optimization, segment-tree-graph-optimization, range-graph, segtree-graph, range-edge-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__add-range-edge.hpp](NyaanNyaan__add-range-edge.hpp) | NyaanNyaan/library | specialized: 1D range-to-range edge gadget; caller must set graph size |  | [unused/develop/add-range-edge.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/develop/add-range-edge.hpp) |
| [beet-aizu__rangetorange.cpp](beet-aizu__rangetorange.cpp) | beet-aizu/library | specialized: range-to-range edges in graphs; requires caller-supplied edge callbacks |  | [graph/rangetorange.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/rangetorange.cpp) |
