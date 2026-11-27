# colored-segment-tree

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A colored segment tree keeps one dynamic segment tree per color over the same index range, supporting range sum and range add restricted to a single color plus a paint operation that moves all positions of one color to another within a range via node merging. Use it for range-coloring problems that need per-color queries and updates; build is about O(n log n) and each operation is typically O(log n).

Also called: color-segment-tree, colored-segtree, range-paint-segment-tree, segment-tree-with-colors, multi-color-segment-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/brunomaletta__segTreeColor.cpp](other/brunomaletta__segTreeColor.cpp) | brunomaletta/Biblioteca | specialized: colors are fixed integers in [0, c-1]; only range sum/add per color and color repainting |  | [Codigo/Estruturas/Segtree/segTreeColor.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/Segtree/segTreeColor.cpp) |
