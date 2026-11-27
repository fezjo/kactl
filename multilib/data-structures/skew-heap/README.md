# skew-heap

data-structures · 3 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

A skew heap is a self-adjusting meldable priority queue supporting meld (union), push and top/pop in amortized O(log n) time; several variants also apply lazy whole-heap key increments in O(1). Use it when heaps must be merged efficiently or lazily shifted.

Also called: meldable heap, mergeable heap, meldable priority queue, lazy skew heap, union heap

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__skew-heap.hpp](NyaanNyaan__skew-heap.hpp) | NyaanNyaan/library | general |  | [data-structure/skew-heap.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/skew-heap.hpp) |
| [beet-aizu__skewheap.cpp](beet-aizu__skewheap.cpp) | beet-aizu/library | general |  | [datastructure/skewheap.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/skewheap.cpp) |
| [ei1333__skew-heap.hpp](ei1333__skew-heap.hpp) | ei1333/library | general |  | [structure/heap/skew-heap.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/heap/skew-heap.hpp) |
| [other/bicsi__SkewHeap.h](other/bicsi__SkewHeap.h) | bicsi/kactl (adds an algorithm kactl lacks) | specialized: min-heap over ll keys; array-indexed nodes; supports lazy whole-heap addition only |  | [content/data-structures/SkewHeap.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/data-structures/SkewHeap.h) |
| [other/kmyk__skew-heap.inc.cpp](other/kmyk__skew-heap.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/skew-heap.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/skew-heap.inc.cpp) |
| [other/spaghetti-source__skew_heap.cc](other/spaghetti-source__skew_heap.cc) | spaghetti-source/algorithm | specialized: int keys only, min-heap only, with add-to-all lazy delta |  | [data_structure/skew_heap.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/skew_heap.cc) |
