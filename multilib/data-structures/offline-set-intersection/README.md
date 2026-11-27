# offline-set-intersection

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Answers offline queries asking for the intersection size |S_i ∩ S_j| between pairs of a collection of integer sets. Uses a heavy/light (sqrt) split over element frequencies and CSR adjacency to process all queries in about O(M sqrt(Q)) time.

Also called: set intersection queries, set intersection, intersection size queries, offline intersection queries, two sets intersection, set intersection data structure

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__offline_set_intersection.hpp](maspypy__offline_set_intersection.hpp) | maspypy/library | specialized: offline |S_i cap S_j| queries on integer sets; heavy/light element split with 64-element batching |  | [ds/offline_query/offline_set_intersection.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/offline_query/offline_set_intersection.hpp) |
