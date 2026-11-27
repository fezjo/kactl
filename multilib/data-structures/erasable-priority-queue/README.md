# erasable-priority-queue

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A priority queue that also supports erasing an arbitrary element, typically via lazy deletion with a main heap and a secondary heap of erased values that are cancelled during normalization. Push, top, pop and erase all run in amortized O(log n) time.

Also called: erasable heap, deletable heap, priority queue with erase, heap with erase, lazy deletion heap, removable priority queue

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__erasable-priority-queue.hpp](NyaanNyaan__erasable-priority-queue.hpp) | NyaanNyaan/library | general |  | [data-structure/erasable-priority-queue.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/erasable-priority-queue.hpp) |
| [ei1333__erasable-heap.hpp](ei1333__erasable-heap.hpp) | ei1333/library | general |  | [structure/heap/erasable-heap.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/heap/erasable-heap.hpp) |
