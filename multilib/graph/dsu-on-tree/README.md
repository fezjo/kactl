# dsu-on-tree

graph · 3 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

DSU on tree (the sack / small-to-large merging technique) answers offline queries over rooted-tree subtrees by keeping the heavy child's data and re-adding or clearing light subtrees via callbacks, so each vertex is processed O(log n) times. Use it for aggregations such as per-subtree color frequencies; total complexity is O(n log n) (or O(n log^2 n) with map-based merging).

Also called: sack, small-to-large, small to large merging, tree dsu, subtree aggregation, heavy child merging

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__dsu-on-tree.hpp](NyaanNyaan__dsu-on-tree.hpp) | NyaanNyaan/library | general |  | [tree/dsu-on-tree.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/dsu-on-tree.hpp) |
| [beet-aizu__sack.cpp](beet-aizu__sack.cpp) | beet-aizu/library | general |  | [tree/sack.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/sack.cpp) |
| [ei1333__disjoint-set-union-on-tree.hpp](ei1333__disjoint-set-union-on-tree.hpp) | ei1333/library | general |  | [graph/tree/disjoint-set-union-on-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/tree/disjoint-set-union-on-tree.hpp) |
| [other/ShahjalalShohag__DSU_on_Tree.cpp](other/ShahjalalShohag__DSU_on_Tree.cpp) | ShahjalalShohag/code-library | specialized: subtree color-frequency counts only via hard-wired cnt and col arrays; main() is a stub |  | [Data Structures/DSU on Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/DSU%20on%20Tree.cpp) |
| [other/bqi343__SmallToLarge__10.2_.h](other/bqi343__SmallToLarge__10.2_.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Trees (10)/SmallToLarge (10.2).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Trees%20(10)/SmallToLarge%20(10.2).h) |
| [other/brunomaletta__sack.cpp](other/brunomaletta__sack.cpp) | brunomaletta/Biblioteca | specialized: counts integer node colors in subtrees; global fixed-size arrays, offline DFS only |  | [Codigo/Grafos/sack.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/sack.cpp) |
| [other/hockyy__DSUOnTree.h](other/hockyy__DSUOnTree.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: counts integer node colors in subtrees; global fixed-size arrays (cnt, col, sz, g), offline |  | [content/data-structures/DSUOnTree.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/data-structures/DSUOnTree.h) |
| [other/kmyk__dsu_on_tree.hpp](other/kmyk__dsu_on_tree.hpp) | kmyk/competitive-programming-library | general |  | [utils/dsu_on_tree.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/utils/dsu_on_tree.hpp) |
