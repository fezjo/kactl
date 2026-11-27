# sqrt-tree

data-structures · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A sqrt-decomposition tree that preprocesses an array under an associative operation (monoid) into block layers, answering range-product/RangeMin queries in O(1) to O(log log n) time after O(n log log n) preprocessing. Use it when you need faster-than-logarithmic static range queries with modest memory, sometimes with point updates in O(sqrt(n)).

Also called: sqrt decomposition tree, sqrt-decomposition, range query sqrt tree, block decomposition tree, monoid sqrt tree, sqrt tree RMQ

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sqrt_tree.hpp](maspypy__sqrt_tree.hpp) | maspypy/library | general |  | [ds/sqrt_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/sqrt_tree.hpp) |
| [other/ShahjalalShohag__SQRT_Tree.cpp](other/ShahjalalShohag__SQRT_Tree.cpp) | ShahjalalShohag/code-library | general |  | [Data Structures/SQRT Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/SQRT%20Tree.cpp) |
| [other/brunomaletta__sqrtTree.cpp](other/brunomaletta__sqrtTree.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Estruturas/sqrtTree.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/sqrtTree.cpp) |
