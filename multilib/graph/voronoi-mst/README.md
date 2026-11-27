# voronoi-mst

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes a minimum spanning tree over a set of terminal vertices where the effective weight between two terminals is their shortest-path distance in an underlying weighted graph. A multi-source Dijkstra Voronoi partition avoids materializing the full all-pairs distance graph, running in O((V+E) log V) before a standard MST pass.

Also called: voronoi minimum spanning tree, VoronoiMST, metric MST, shortest path MST, multi-source Dijkstra MST, Voronoi minimum spanning tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__voronoiminimumspanningtree.cpp](beet-aizu__voronoiminimumspanningtree.cpp) | beet-aizu/library | general |  | [graph/voronoiminimumspanningtree.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/voronoiminimumspanningtree.cpp) |
