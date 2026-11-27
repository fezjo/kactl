# indexed-binary-heap

data-structures · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

An array-based binary min-heap that maintains a bidirectional mapping from element ids to heap positions, supporting add, remove-min, remove-by-id, and change-value in O(log n). Use when a priority queue must support deleting or updating arbitrary elements by their id.

Also called: indexed-priority-queue, indexed-heap, heap-with-decrease-key, updatable-priority-queue, binary-heap-with-index

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__BinaryHeapIndexed.java](other/indy256__BinaryHeapIndexed.java) | indy256/codelibrary | specialized: int keys only (Java int arrays) |  | [java/structures/BinaryHeapIndexed.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/structures/BinaryHeapIndexed.java) |
| [other/indy256__binary_heap_indexed.h](other/indy256__binary_heap_indexed.h) | indy256/codelibrary | general |  | [cpp/structures/binary_heap_indexed.h](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/structures/binary_heap_indexed.h) |
