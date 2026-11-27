# interval-heap

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A double-ended priority queue based on an interval heap, where each node stores a min/max pair, supporting O(1) minimum and maximum queries and O(log n) push, pop_min, and pop_max (plus O(n) bulk build). Use it when both smallest and largest elements must be inserted and removed efficiently; a variant adds a lazy global additive offset over an additive monoid.

Also called: double-ended-priority-queue, min-max-heap, minmax-heap, deap, double-ended-heap

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__double_ended_queue.hpp](maspypy__double_ended_queue.hpp) | maspypy/library | general |  | [ds/double_ended_queue.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/double_ended_queue.hpp) |
| [maspypy__double_ended_queue_const_add.hpp](maspypy__double_ended_queue_const_add.hpp) | maspypy/library | general |  | [ds/double_ended_queue_const_add.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/double_ended_queue_const_add.hpp) |
