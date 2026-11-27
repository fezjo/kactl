# leftist-heap

data-structures · 3 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

A meldable priority queue based on a leftist tree, using a null-path-length (or weight-biased) rank to keep the heap balanced. It supports meld/union, insert and extract-min in O(log n) worst-case time; persistent variants clone O(log n) nodes per meld so previous versions remain valid.

Also called: leftist-tree, meldable-heap, mergeable-heap, persistent-leftist-heap, min-leftist-heap, npl-heap

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__leftist-heap.hpp](ei1333__leftist-heap.hpp) | ei1333/library | general |  | [structure/heap/leftist-heap.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/heap/leftist-heap.hpp) |
| [ei1333__persistent-leftist-heap.hpp](ei1333__persistent-leftist-heap.hpp) | ei1333/library | general |  | [structure/heap/persistent-leftist-heap.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/heap/persistent-leftist-heap.hpp) |
| [maspypy__meldable_heap.hpp](maspypy__meldable_heap.hpp) | maspypy/library | general |  | [ds/meldable_heap.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/meldable_heap.hpp) |
| [other/ShahjalalShohag__Persistent_Meldable_Heap.cpp](other/ShahjalalShohag__Persistent_Meldable_Heap.cpp) | ShahjalalShohag/code-library | specialized: min-heap only; requires T constructible from -1 as an empty sentinel |  | [Data Structures/Persistent Meldable Heap.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Persistent%20Meldable%20Heap.cpp) |
| [other/bqi343__LeftistHeap.h](other/bqi343__LeftistHeap.h) | bqi343/cp-notebook | specialized: min-heap with values fixed to pair<ll,int>; persistent via node cloning |  | [Implementations/content/data-structures/LeftistHeap.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/LeftistHeap.h) |
| [other/brunomaletta__HeapPersistente.cpp](other/brunomaletta__HeapPersistente.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Estruturas/HeapPersistente.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/HeapPersistente.cpp) |
| [other/spaghetti-source__leftist_heap.cc](other/spaghetti-source__leftist_heap.cc) | spaghetti-source/algorithm | general |  | [data_structure/leftist_heap.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/leftist_heap.cc) |
