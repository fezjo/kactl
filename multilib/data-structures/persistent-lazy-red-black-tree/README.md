# persistent-lazy-red-black-tree

data-structures · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A persistent (functional) self-balancing binary search tree based on red-black balancing, supporting index-based split/merge, range monoid queries and lazy range updates. Use when you need an immutable/versioned sequence with efficient range operations; each modification copies O(log n) nodes, so updates and queries take O(log n) time and memory.

Also called: persistent-red-black-tree, functional-red-black-tree, persistent-implicit-treap, persistent-treap, persistent-balanced-tree, persistent-rope

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__persistent-lazy-red-black-tree.hpp](ei1333__persistent-lazy-red-black-tree.hpp) | ei1333/library | general |  | [structure/bbst/persistent-lazy-red-black-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/bbst/persistent-lazy-red-black-tree.hpp) |
| [other/dacin21__convex_hull3d.cpp](other/dacin21__convex_hull3d.cpp) | dacin21/dacin21_codebook | multi | multi-purpose file, main folder: convex-hull-trick-3d | [dp/convex_hull3d.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dp/convex_hull3d.cpp) |
| [other/dacin21__convex_hull3d_merge.cpp](other/dacin21__convex_hull3d_merge.cpp) | dacin21/dacin21_codebook | multi | multi-purpose file, main folder: convex-hull-trick-3d | [dp/convex_hull3d_merge.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dp/convex_hull3d_merge.cpp) |
