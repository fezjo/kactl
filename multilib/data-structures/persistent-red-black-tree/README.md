# persistent-red-black-tree

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

An immutable (functional) red-black binary search tree that aggregates a monoid over its nodes and supports split, merge, insertion/deletion and range queries. Use it when you need multiple versions of an ordered sequence without mutating older ones; each update copies O(log n) nodes, so time and added memory per operation are O(log n).

Also called: functional-red-black-tree, persistent-rb-tree, versioned-red-black-tree, persistent-bbst, persistent-monoid-tree, persistent-ordered-set

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__persistent-red-black-tree.hpp](ei1333__persistent-red-black-tree.hpp) | ei1333/library | general |  | [structure/bbst/persistent-red-black-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/bbst/persistent-red-black-tree.hpp) |
