# radix-heap

data-structures · 3 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

A monotonic min-priority queue for unsigned integer keys that buckets each pushed key by the highest bit where it differs from the last popped key, giving amortized O(1) push and pop (O(word bits) worst case when a bucket is redistributed). Use it in place of a binary heap for Dijkstra with non-negative integer weights when keys are inserted in non-decreasing order.

Also called: radix heap, monotone priority queue, monotonic heap, bucket heap, radix priority queue, Dijkstra heap

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__radix-heap.hpp](NyaanNyaan__radix-heap.hpp) | NyaanNyaan/library | general |  | [data-structure/radix-heap.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/radix-heap.hpp) |
| [beet-aizu__radixheap.cpp](beet-aizu__radixheap.cpp) | beet-aizu/library | general |  | [datastructure/radixheap.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/radixheap.cpp) |
| [ei1333__radix-heap.hpp](ei1333__radix-heap.hpp) | ei1333/library | general |  | [structure/heap/radix-heap.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/heap/radix-heap.hpp) |
| [other/indy256__RadixHeapIndexed.java](other/indy256__RadixHeapIndexed.java) | indy256/codelibrary | specialized: int keys and integer item ids; indexed decrease-key via changeValue; provides only removeMin rather than a min accessor |  | [java/structures/RadixHeapIndexed.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/structures/RadixHeapIndexed.java) |
| [other/spaghetti-source__dijkstra.cc](other/spaghetti-source__dijkstra.cc) | spaghetti-source/algorithm | multi | multi-purpose file, main folder: dijkstra | [graph/dijkstra.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/dijkstra.cc) |
| [other/spaghetti-source__radix_heap.cc](other/spaghetti-source__radix_heap.cc) | spaghetti-source/algorithm | multi | also: dijkstra-algorithm, bidirectional-dijkstra | [data_structure/radix_heap.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/radix_heap.cc) |
