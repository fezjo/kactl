# persistent-li-chao-tree

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A persistent Li Chao tree inserts linear functions a*x+b and answers minimum queries at a point while keeping every previous version queryable. Each update copies O(log domain) nodes, giving O(log domain) per insertion and query; use it when line sets must branch or be reverted (e.g. tree DP over versions).

Also called: li-chao-tree, persistent li chao, persistent cht, persistent convex hull trick, li chao segment tree, persistent li chao segment tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__persistent-dynamic-li-chao-tree.hpp](ei1333__persistent-dynamic-li-chao-tree.hpp) | ei1333/library | general |  | [structure/convex-hull-trick/persistent-dynamic-li-chao-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/convex-hull-trick/persistent-dynamic-li-chao-tree.hpp) |
| [other/ShahjalalShohag__Persistent_Li_Chao_Tree.cpp](other/ShahjalalShohag__Persistent_Li_Chao_Tree.cpp) | ShahjalalShohag/code-library | specialized: long long linear functions, minimum queries only, persistent over a fixed integer domain |  | [Dynamic Programming Optimizations/Persistent Li Chao Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/Persistent%20Li%20Chao%20Tree.cpp) |
