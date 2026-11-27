# rollback-array

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A fixed-size array supporting point assignment where each set pushes (index, old value) onto a history stack, allowing rollback to any earlier snapshot. Each update is O(1) and rolling back k operations takes O(k), useful for backtracking and offline divide-and-conquer.

Also called: rollbackable array, array with rollback, undoable array, historical array, reversible array, array with undo

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__rollback_array.hpp](maspypy__rollback_array.hpp) | maspypy/library | general |  | [ds/rollback_array.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/rollback_array.hpp) |
