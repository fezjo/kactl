# fractional-cascading

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A static data structure for 2D orthogonal range counting: given an array, it counts in O(log n) how many elements of a subarray [a,b) have values in [l,r). It builds a segment tree over positions whose nodes store sorted element lists plus fractional-cascading index tables (LL/RR) to accelerate repeated binary searches down the tree.

Also called: range tree, merge sort tree, 2D range counting, static range counting, cascading segment tree, orthogonal range counting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__segment-tree-fractional-cascading.hpp](ei1333__segment-tree-fractional-cascading.hpp) | ei1333/library | specialized: counting queries only (static 2D range counting); no updates |  | [structure/segment-tree/segment-tree-fractional-cascading.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/segment-tree/segment-tree-fractional-cascading.hpp) |
