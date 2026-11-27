# randomized-meldable-heap

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A meldable priority queue that merges two heaps in O(log n) expected time by comparing random node priorities (a treap-style heap); this version is persistent, so push, pop-min and meld allocate new nodes, keeping old versions valid and copying O(1). Use it when a priority queue must be efficiently merged or branched into versions.

Also called: randomized heap, mergeable heap, meldable heap, treap heap, persistent heap, persistent meldable heap

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__persistent_heap.cc](other/spaghetti-source__persistent_heap.cc) | spaghetti-source/algorithm | general |  | [data_structure/persistent_heap.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/persistent_heap.cc) |
