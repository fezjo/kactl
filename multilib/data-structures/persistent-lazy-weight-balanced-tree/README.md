# persistent-lazy-weight-balanced-tree

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A fully persistent (functional) weight-balanced binary search tree with lazy propagation, used for range updates and queries while keeping every earlier version intact. Each update clones O(log n) nodes from a pool, so operations take O(log n) time and allocate O(log n) new nodes per version.

Also called: persistent weight balanced tree, functional weight balanced tree, persistent ordered set, persistent rope, immutable weight balanced tree, persistent bbst

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__persistent-lazy-weight-balanced-tree.hpp](ei1333__persistent-lazy-weight-balanced-tree.hpp) | ei1333/library | general |  | [structure/bbst/persistent-lazy-weight-balanced-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/bbst/persistent-lazy-weight-balanced-tree.hpp) |
