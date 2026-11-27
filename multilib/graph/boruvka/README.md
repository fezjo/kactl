# boruvka

graph · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Borůvka's algorithm constructs a minimum spanning tree or forest by repeatedly finding the cheapest outgoing edge of each component and merging components with union-find, in O(E log V) time. A specialized variant uses a binary trie as the cheapest-edge query to handle complete graphs with XOR edge weights.

Also called: boruvka's algorithm, minimum spanning tree, minimum spanning forest, MST, xor mst, boruvka mst

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__boruvka.hpp](ei1333__boruvka.hpp) | ei1333/library | general |  | [graph/mst/boruvka.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/mst/boruvka.hpp) |
| [maspypy__mst.hpp](maspypy__mst.hpp) | maspypy/library | multi | also: prim | [graph/blackbox/mst.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/blackbox/mst.hpp) |
| [other/ShahjalalShohag__Boruvka_s_Algorithm.cpp](other/ShahjalalShohag__Boruvka_s_Algorithm.cpp) | ShahjalalShohag/code-library | specialized: minimum spanning tree with XOR edge weights on 31-bit integers; cheapest-edge queries answered by a binary trie over a dynamic multiset |  | [Graph Theory/Boruvka's Algorithm.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Boruvka's%20Algorithm.cpp) |
