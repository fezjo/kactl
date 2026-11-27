# persistent-weight-balanced-tree

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A fully persistent weight-balanced binary search tree (BB-alpha / Adams tree) that keeps monoid summaries at nodes and clones nodes on every update, so all earlier versions remain queryable. Use it for ordered-map/set operations (insert, erase, split, merge, range aggregate queries) when you need to retain historical versions; all operations run in O(log n) time and O(log n) new nodes per update.

Also called: weight-balanced-tree, bb-alpha-tree, adams-tree, persistent-balanced-bst, versioned-balanced-binary-search-tree, persistent-ordered-map

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__persistent-weight-balanced-tree.hpp](ei1333__persistent-weight-balanced-tree.hpp) | ei1333/library | general |  | [structure/bbst/persistent-weight-balanced-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/bbst/persistent-weight-balanced-tree.hpp) |
