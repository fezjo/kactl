# prim-algorithm

graph · 2 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Prim's algorithm grows a minimum spanning tree by repeatedly adding the cheapest edge from the current tree. Use it on weighted undirected graphs; a binary heap gives O(E log V), a Fibonacci heap with decrease-key gives O(E + V log V), and a dense adjacency matrix with linear scans gives O(V^2).

Also called: prims-algorithm, minimum-spanning-tree, mst, prim-mst, prims, minimum-spanning-tree-prim

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__prim-fibonacchi-heap.hpp](ei1333__prim-fibonacchi-heap.hpp) | ei1333/library | general |  | [graph/mst/prim-fibonacchi-heap.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/mst/prim-fibonacchi-heap.hpp) |
| [ei1333__prim.hpp](ei1333__prim.hpp) | ei1333/library | general |  | [graph/mst/prim.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/mst/prim.hpp) |
| [other/ShahjalalShohag__Prim_s_MST.cpp](other/ShahjalalShohag__Prim_s_MST.cpp) | ShahjalalShohag/code-library | specialized: dense adjacency matrix with O(V^2) scan; 1-indexed integer weights derived from strings and fixed maximum size 2020 |  | [Graph Theory/Prim's MST.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Prim's%20MST.cpp) |
| [other/indy256__Prim.java](other/indy256__Prim.java) | indy256/codelibrary | general |  | [java/graphs/spanningtree/Prim.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/spanningtree/Prim.java) |
| [other/indy256__PrimHeap.java](other/indy256__PrimHeap.java) | indy256/codelibrary | general |  | [java/graphs/spanningtree/PrimHeap.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/spanningtree/PrimHeap.java) |
| [other/indy256__prim_heap.cpp](other/indy256__prim_heap.cpp) | indy256/codelibrary | general |  | [cpp/graphs/spanningtree/prim_heap.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/graphs/spanningtree/prim_heap.cpp) |
| [other/potatoesandfrenchfries__Prim.h](other/potatoesandfrenchfries__Prim.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/appendix/Prim.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Prim.h) |
