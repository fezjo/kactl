# tree-centroid

graph · 4 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Finds the centroid vertex or vertices of a tree — nodes whose removal leaves no component larger than half the tree. Used as the core step of centroid decomposition and balanced divide-and-conquer on trees; runs in O(n) time via subtree-size DFS.

Also called: centroid, centroid decomposition, find centroid, tree centroids, centroid of tree, tree centroid decomposition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__centroid.hpp](NyaanNyaan__centroid.hpp) | NyaanNyaan/library | general |  | [tree/centroid.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/centroid.hpp) |
| [beet-aizu__centroid.cpp](beet-aizu__centroid.cpp) | beet-aizu/library | general |  | [tree/centroid.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/centroid.cpp) |
| [ei1333__centroid.hpp](ei1333__centroid.hpp) | ei1333/library | general |  | [graph/tree/centroid.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/tree/centroid.hpp) |
| [maspypy__find_centroid.hpp](maspypy__find_centroid.hpp) | maspypy/library | general |  | [graph/find_centroid.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/find_centroid.hpp) |
| [other/ShahjalalShohag__Centroids.cpp](other/ShahjalalShohag__Centroids.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Centroids.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Centroids.cpp) |
| [other/brunomaletta__centroid.cpp](other/brunomaletta__centroid.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/centroid.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/centroid.cpp) |
| [other/indy256__tree_centers.cpp](other/indy256__tree_centers.cpp) | indy256/codelibrary | general |  | [cpp/graphs/tree_centers.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/tree_centers.cpp) |
| [other/kmyk__centroid-decomposition.inc.cpp](other/kmyk__centroid-decomposition.inc.cpp) | kmyk/competitive-programming-library | specialized: trees only, with a forbidden-vertex set; returns 1 or 2 centroids rather than a recursive decomposition |  | [old/centroid-decomposition.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/centroid-decomposition.inc.cpp) |
