# monotonic-stack

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A monotonic stack that, as a pivot p sweeps through an array, maintains the range maximum (or minimum) over every interval [i,p) and [p,i) and reports through callbacks each interval whose answer changes. Use it to enumerate or aggregate the per-element max/min contributions over subarrays; each element is pushed and popped once, so the total work is O(n).

Also called: next greater element, next smaller element, sliding window maximum, subarray maximum minimum, monotonic queue, max of every window

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__range_max_change.hpp](maspypy__range_max_change.hpp) | maspypy/library | specialized: range maximum only |  | [ds/range_max_change.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/range_max_change.hpp) |
| [maspypy__range_min_change.hpp](maspypy__range_min_change.hpp) | maspypy/library | specialized: range minimum only |  | [ds/range_min_change.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/range_min_change.hpp) |
