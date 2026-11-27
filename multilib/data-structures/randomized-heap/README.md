# randomized-heap

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A meldable priority queue that merges two heaps by recursing from the smaller root and randomly swapping its children, giving expected O(log N) merge, insert and delete-min. Use it when heaps must be unioned efficiently.

Also called: meldable-heap, mergeable-heap, randomized-meldable-heap, merge-heap, randomized-priority-queue

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__MergeableHeap.java](other/indy256__MergeableHeap.java) | indy256/codelibrary | specialized: min-heap with int values; randomized child swaps; Java static utility class |  | [java/structures/MergeableHeap.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/structures/MergeableHeap.java) |
