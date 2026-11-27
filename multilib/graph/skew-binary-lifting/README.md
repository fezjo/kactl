# skew-binary-lifting

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Skew-binary lifting answers k-th (level) ancestor and lowest-common-ancestor queries on a rooted tree in O(log n) time using only O(n) memory, by keeping one skew-binary jump link per node derived from its depth instead of a full O(n log n) ancestor table. Use it as a memory-efficient substitute for binary lifting; links can be added online in parent-before-child order or derived from depths during a DFS.

Also called: skew binary lifting, level ancestor query, k-th ancestor, O(n)-memory binary lifting, skew binary links, ancestor jump pointers

| file | source | scope | notes | original |
|---|---|---|---|---|
| [LCA2.h](LCA2.h) | kth/kactl | general |  | [content/graph/LCA2.h](../../../content/graph/LCA2.h) |
| [other/bicsi__BinaryLifting.h](other/bicsi__BinaryLifting.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/graph/BinaryLifting.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/graph/BinaryLifting.h) |
| [other/brunomaletta__lcaComBinaryLifting.cpp](other/brunomaletta__lcaComBinaryLifting.cpp) | brunomaletta/Biblioteca | multi | multi-purpose file, main folder: binary-lifting | [Codigo/Grafos/LCA-HLD/lcaComBinaryLifting.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/LCA-HLD/lcaComBinaryLifting.cpp) |
