# offline-add-remove-query

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Converts a stream of timed add(x) and remove(x) point events into equivalent active intervals [l, r) per key, in both a monotone mode and a general (sorted) mode. Used as a preprocessing step for offline dynamic processing such as a segment tree over time with rollback DSU; the general mode sorts event times, so it runs in O(n log n).

Also called: add-remove-query, events-to-intervals, active-intervals, offline-add-remove, point-to-interval-conversion, timeline-intervals

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__add_remove_query.hpp](maspypy__add_remove_query.hpp) | maspypy/library | general |  | [ds/offline_query/add_remove_query.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/offline_query/add_remove_query.hpp) |
