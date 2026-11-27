# tree-diameter

graph · 6 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Computes the diameter (length of the longest path) of a tree, usually by two BFS/DFS sweeps from an arbitrary node to a farthest node and back, often also recovering the endpoints or the path itself. Runs in linear O(n) time, or O(n+m) for 0-1-weighted variants.

Also called: diameter, tree diameter, longest path in tree, two-sweep diameter, tree longest path, tree eccentricity

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__graph-utility.hpp](NyaanNyaan__graph-utility.hpp) | NyaanNyaan/library | multi | also: breadth-first-search, depth-first-search, tree-path | [graph/graph-utility.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/graph-utility.hpp) |
| [beet-aizu__diameterforedge.cpp](beet-aizu__diameterforedge.cpp) | beet-aizu/library | general |  | [tree/diameterforedge.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/diameterforedge.cpp) |
| [beet-aizu__diameterforvertex.cpp](beet-aizu__diameterforvertex.cpp) | beet-aizu/library | specialized: vertex weights only; returns just the diameter value |  | [tree/diameterforvertex.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/diameterforvertex.cpp) |
| [ei1333__tree-diameter.hpp](ei1333__tree-diameter.hpp) | ei1333/library | general |  | [graph/tree/tree-diameter.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/tree/tree-diameter.hpp) |
| [maspypy__diameter.hpp](maspypy__diameter.hpp) | maspypy/library | specialized: requires an external tree with a dist() method; merges endpoint pairs only |  | [alg/monoid/diameter.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/diameter.hpp) |
| [maspypy__tree_diameter.hpp](maspypy__tree_diameter.hpp) | maspypy/library | specialized: 0-1 edge weights (uses 0-1 BFS) and a preprocessed graph interface |  | [graph/tree_diameter.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/tree_diameter.hpp) |
| [other/ShahjalalShohag__Tree_Diameter.cpp](other/ShahjalalShohag__Tree_Diameter.cpp) | ShahjalalShohag/code-library | specialized: unweighted trees only; fixed-size arrays and 1-based indexing |  | [Graph Theory/Tree Diameter.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Tree%20Diameter.cpp) |
| [other/bqi343__TreeDiameter__10.1_.h](other/bqi343__TreeDiameter__10.1_.h) | bqi343/cp-notebook | specialized: unweighted trees only; fixed maximum vertex count SZ |  | [Implementations/content/graphs (12)/Trees (10)/TreeDiameter (10.1).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Trees%20(10)/TreeDiameter%20(10.1).h) |
| [other/kmyk__diameter_of_tree.hpp](other/kmyk__diameter_of_tree.hpp) | kmyk/competitive-programming-library | specialized: unweighted trees only (unit edge costs) |  | [graph/diameter_of_tree.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/diameter_of_tree.hpp) |
| [other/ngthanhtrung23__tree_diameter.h](other/ngthanhtrung23__tree_diameter.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/tree_diameter.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/tree_diameter.h) |
| [other/potatoesandfrenchfries__TreeDiameter.h](other/potatoesandfrenchfries__TreeDiameter.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/graph/TreeDiameter.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/graph/TreeDiameter.h) |
