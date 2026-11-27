# double-ended-priority-queue

data-structures · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A double-ended priority queue stores a multiset and supports inserting elements and peeking/removing either the minimum or the maximum. It is implemented with paired min/max heaps plus lazy-deletion heaps, giving O(log n) per operation (the four-heap variant achieves amortized O(1) push and top).

Also called: min-max-heap, minmax-heap, interval-heap, double-ended-pq, deque-priority-queue, min-max-priority-queue

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/kmyk__double-ended-priority-queue.inc.cpp](other/kmyk__double-ended-priority-queue.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/double-ended-priority-queue.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/double-ended-priority-queue.inc.cpp) |
| [other/spaghetti-source__minmax_heap.cc](other/spaghetti-source__minmax_heap.cc) | spaghetti-source/algorithm | general |  | [data_structure/minmax_heap.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/minmax_heap.cc) |
