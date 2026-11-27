# lazy-deletion

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A generic wrapper that adds arbitrary-element removal to any priority queue using lazy deletion: elements to be removed go into a second queue and are discarded only when the two tops match. Use when a heap needs a delete/remove operation; push, top and pop stay amortized O(log n).

Also called: lazy heap, lazy priority queue, deletable heap, priority queue with remove, lazy removal

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__removable_queue.hpp](maspypy__removable_queue.hpp) | maspypy/library | general |  | [ds/removable_queue.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/removable_queue.hpp) |
