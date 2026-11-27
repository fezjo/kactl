# dynamic-tree-diameter

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Maintains the diameter of a weighted undirected tree as edge weights are updated, answering each online query in O(log n) time. It uses an Euler tour with a lazy segment tree whose nodes combine five quantities; edge weights must be non-negative.

Also called: dynamic tree diameter, dynamic diameter, tree diameter under updates, maintaining diameter under edge updates, online tree diameter, dynamic diameter online

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Dynamic_Diameter_Online.cpp](other/ShahjalalShohag__Dynamic_Diameter_Online.cpp) | ShahjalalShohag/code-library | specialized: weighted undirected tree; non-negative edge weights; online queries obfuscated by previous answer; subtree range updates via Euler tour |  | [Data Structures/Dynamic Diameter Online.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Dynamic%20Diameter%20Online.cpp) |
