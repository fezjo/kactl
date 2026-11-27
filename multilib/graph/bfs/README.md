# bfs

graph · 7 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Breadth-first search finds shortest-path distances (and often parents/paths) from one or more sources in an unweighted graph, typically in O(V + E) time. Use it for level-order traversal, unit-weight shortest paths, and distance maps on adjacency-list graphs, implicit grids, or (with bitsets) dense graphs in O(N^2/w).

Also called: breadth-first-search, breadth first search, level-order-traversal, multi-source-bfs, bfs shortest path, grid bfs

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__bfs-restore.hpp](NyaanNyaan__bfs-restore.hpp) | NyaanNyaan/library | general |  | [shortest-path/bfs-restore.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/shortest-path/bfs-restore.hpp) |
| [NyaanNyaan__graph-utility.hpp](NyaanNyaan__graph-utility.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: tree-diameter | [graph/graph-utility.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/graph-utility.hpp) |
| [beet-aizu__bfs.cpp](beet-aizu__bfs.cpp) | beet-aizu/library | general |  | [graph/bfs.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/bfs.cpp) |
| [ei1333__grid-bfs.hpp](ei1333__grid-bfs.hpp) | ei1333/library | specialized: 4-neighbor rectangular character grid, start cells given by a single character, walls given by a wall-character string |  | [graph/shortest-path/grid-bfs.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/shortest-path/grid-bfs.hpp) |
| [maspypy__bfs.hpp](maspypy__bfs.hpp) | maspypy/library | general |  | [graph/blackbox/bfs.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/blackbox/bfs.hpp) |
| [maspypy__bfs_bitset.hpp](maspypy__bfs_bitset.hpp) | maspypy/library | specialized: unweighted dense graphs given as a bitset adjacency matrix; single-source distances only |  | [graph/bitset/bfs_bitset.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/bitset/bfs_bitset.hpp) |
| [maspypy__grid_bfs.hpp](maspypy__grid_bfs.hpp) | maspypy/library | specialized: grid rows of generic cell type, single start cell, 4 or 8 neighbor directions, walls specified as a container of cell values |  | [graph/shortest_path/grid_bfs.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/shortest_path/grid_bfs.hpp) |
| [other/ShahjalalShohag__BFS.cpp](other/ShahjalalShohag__BFS.cpp) | ShahjalalShohag/code-library | general | contest problem solution | [Graph Theory/BFS.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/BFS.cpp) |
| [other/bqi343__GridBFS__7.2_.h](other/bqi343__GridBFS__7.2_.h) | bqi343/cp-notebook | specialized: fixed 21x21 integer grid, single source at (10,10), 4-directional movement, and no walls |  | [Implementations/content/graphs (12)/Basics/GridBFS (7.2).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Basics/GridBFS%20(7.2).h) |
| [other/kmyk__breadth-first-search.inc.cpp](other/kmyk__breadth-first-search.inc.cpp) | kmyk/competitive-programming-library | multi | also: 0-1-bfs | [old/breadth-first-search.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/breadth-first-search.inc.cpp) |
| [other/ngthanhtrung23__bfs.h](other/ngthanhtrung23__bfs.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/bfs.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/bfs.h) |
| [other/ngthanhtrung23__bfs_using_map.h](other/ngthanhtrung23__bfs_using_map.h) | ngthanhtrung23/ACM_Notebook_new | specialized: vertices of arbitrary comparable type T held in std::map, adding a log factor |  | [Graph/bfs_using_map.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/bfs_using_map.h) |
| [other/potatoesandfrenchfries__Traversals.h](other/potatoesandfrenchfries__Traversals.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | multi | multi-purpose file, main folder: depth-first-search | [content/appendix/Traversals.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Traversals.h) |
