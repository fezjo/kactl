# bfs-numbering

graph · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Assigns indices to a rooted tree's vertices in BFS order so that, for any vertex and depth, all its descendants at that depth form one contiguous index range. Use it to answer "vertices in v's subtree at depth d" queries; build in O(n log n) (or O(n)) and resolve each range in O(log n).

Also called: breadth-first numbering, level-order numbering, bfs order tree, subtree depth range query, level ancestor, tree bfs levels

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__eulertourforbfs.cpp](beet-aizu__eulertourforbfs.cpp) | beet-aizu/library | specialized: unweighted tree rooted at a given vertex; BFS-level subtree range queries via level ancestor |  | [tree/eulertourforbfs.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/eulertourforbfs.cpp) |
| [maspypy__bfs_numbering.hpp](maspypy__bfs_numbering.hpp) | maspypy/library | specialized: unweighted tree rooted at a given vertex; BFS-tree depth and subtree range queries only |  | [graph/ds/bfs_numbering.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/ds/bfs_numbering.hpp) |
| [other/ShahjalalShohag__Virtual_Tree.cpp](other/ShahjalalShohag__Virtual_Tree.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: virtual-tree | [Graph Theory/Virtual Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Virtual%20Tree.cpp) |
