# red-black-tree

data-structures · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

An implicit (index-based) red-black tree storing a sequence, supporting split, merge, insert/erase and monoid range queries in O(log n) per operation. Lazy variants additionally support range updates and reversal; use it when you need a balanced sequence with fast split/merge and aggregate queries.

Also called: implicit-red-black-tree, rope, order-statistic-tree, rb-tree, sequence-tree, lazy-red-black-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__lazy-red-black-tree.hpp](ei1333__lazy-red-black-tree.hpp) | ei1333/library | general |  | [structure/bbst/lazy-red-black-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/bbst/lazy-red-black-tree.hpp) |
| [ei1333__red-black-tree.hpp](ei1333__red-black-tree.hpp) | ei1333/library | general |  | [structure/bbst/red-black-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/bbst/red-black-tree.hpp) |
| [other/kmyk__lazy_propagation_red_black_tree.hpp](other/kmyk__lazy_propagation_red_black_tree.hpp) | kmyk/competitive-programming-library | general |  | [data_structure/lazy_propagation_red_black_tree.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/data_structure/lazy_propagation_red_black_tree.hpp) |
| [other/kmyk__red-black-tree.inc.cpp](other/kmyk__red-black-tree.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/red-black-tree.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/red-black-tree.inc.cpp) |
