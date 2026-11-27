# partially-retroactive-priority-queue

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A priority queue whose state is defined by a timeline of push/pop operations, where any past operation can be replaced (set_push, set_pop, set_noop) while still querying the current maximum, size and sum. It uses a lazy segment tree over prefix sums to locate bridges and a candidate segment tree for the minimum live key, giving O(log n) per update.

Also called: retroactive priority queue, partially retroactive heap, partially retroactive PQ, PRPQ, retroactive heap, priority queue with past edits

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__partially-retroactive-priority-queue.hpp](ei1333__partially-retroactive-priority-queue.hpp) | ei1333/library | general |  | [structure/heap/partially-retroactive-priority-queue.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/heap/partially-retroactive-priority-queue.hpp) |
