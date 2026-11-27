# rooted-tree

graph · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Converts an undirected tree (or graph) into a rooted directed tree by running BFS from a chosen root and orienting each discovered edge from parent to child; a companion routine reverses a tree's edges. Use it to derive parent/child and depth relationships for tree DP, LCA, and similar algorithms; runs in O(N) time.

Also called: rooted tree, root tree, orient tree, BFS tree, make rooted tree, tree rooting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__convert-tree.hpp](NyaanNyaan__convert-tree.hpp) | NyaanNyaan/library | multi | also: inverse-tree | [tree/convert-tree.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/convert-tree.hpp) |
| [ei1333__convert-rooted-tree.hpp](ei1333__convert-rooted-tree.hpp) | ei1333/library | general |  | [graph/tree/convert-rooted-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/tree/convert-rooted-tree.hpp) |
