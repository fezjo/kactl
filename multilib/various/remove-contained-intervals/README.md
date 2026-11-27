# remove-contained-intervals

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Filters a static collection of intervals to keep only those not contained in another, returning the surviving indices sorted by start (or end) with opposite tie-breaking. Sort by one endpoint and scan while tracking the best other endpoint; O(n log n) time dominated by sorting.

Also called: filter-contained-intervals, interval-containment, remove-dominated-intervals, minimal-intervals, strip-contained-intervals, non-contained-intervals

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__reduce_intervals.hpp](maspypy__reduce_intervals.hpp) | maspypy/library | specialized: filters a static set of intervals given as endpoint arrays; returns an index subset; chooses one containment direction (remove contained or remove containing) |  | [other/reduce_intervals.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/reduce_intervals.hpp) |
