# centroid-decomposition

graph · 7 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

A technique that repeatedly removes tree centroids to build a balanced centroid tree, enabling efficient path- and distance-based queries. Use it for counting paths of a given length, distance range updates, contour queries, and similar tree problems; construction is O(n log n) and queries are typically O(log n).

Also called: centroid tree, tree divide and conquer, tree centroid decomposition, centroid decomposition tree, divide and conquer on trees, CD on tree, balanced separator decomposition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [BalancedSeparator.h](BalancedSeparator.h) | this repo | general |  | [content/my/BalancedSeparator.h](../../../content/my/BalancedSeparator.h) |
| [Centroid.h](Centroid.h) | kth/kactl | general |  | [content/graph/Centroid.h](../../../content/graph/Centroid.h) |
| [NyaanNyaan__centroid-decomposition.hpp](NyaanNyaan__centroid-decomposition.hpp) | NyaanNyaan/library | general |  | [tree/centroid-decomposition.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/centroid-decomposition.hpp) |
| [ei1333__centroid-decomposition.hpp](ei1333__centroid-decomposition.hpp) | ei1333/library | general |  | [graph/tree/centroid-decomposition.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/tree/centroid-decomposition.hpp) |
| [maspypy__centroid_decomposition.hpp](maspypy__centroid_decomposition.hpp) | maspypy/library | general |  | [graph/centroid_decomposition.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/centroid_decomposition.hpp) |
| [maspypy__centroid_decomposition_old.hpp](maspypy__centroid_decomposition_old.hpp) | maspypy/library | general |  | [graph/centroid_decomposition_old.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/centroid_decomposition_old.hpp) |
| [maspypy__contour_query_range.hpp](maspypy__contour_query_range.hpp) | maspypy/library | specialized: unweighted tree (WEIGHTED asserted off); distance-range contour queries over linearized centroid components |  | [graph/ds/contour_query_range.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/ds/contour_query_range.hpp) |
| [other/ShahjalalShohag__Centroid_Decomposition.cpp](other/ShahjalalShohag__Centroid_Decomposition.cpp) | ShahjalalShohag/code-library | general |  | [Data Structures/Centroid Decomposition.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Centroid%20Decomposition.cpp) |
| [other/bqi343__Centroid__10.3_.h](other/bqi343__Centroid__10.3_.h) | bqi343/cp-notebook | specialized: distance-ball range add (dist(x,v) <= y) and point query only, with a compile-time maximum tree size |  | [Implementations/content/graphs (12)/Trees (10)/Centroid (10.3).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Trees%20(10)/Centroid%20(10.3).h) |
| [other/brunomaletta__centroidTree.cpp](other/brunomaletta__centroidTree.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/centroidTree.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/centroidTree.cpp) |
| [other/indy256__CentroidDecomposition.java](other/indy256__CentroidDecomposition.java) | indy256/codelibrary | general |  | [java/structures/CentroidDecomposition.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/structures/CentroidDecomposition.java) |
| [other/indy256__centroid_decomposition.cpp](other/indy256__centroid_decomposition.cpp) | indy256/codelibrary | general |  | [cpp/structures/centroid_decomposition.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/structures/centroid_decomposition.cpp) |
