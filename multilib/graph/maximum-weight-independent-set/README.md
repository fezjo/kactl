# maximum-weight-independent-set

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds a maximum-weight independent set in an undirected graph of at most 64 vertices using meet-in-the-middle over u64 bitmasks, in O(N 2^{N/2}) time, and returns the actual vertex list (self-loops mark unusable vertices). Use it when N is too large for a 2^N brute force but small enough to split into halves.

Also called: MWIS, maximum weight independent set, weighted independent set, MIS, maximum independent set, maximum weight clique, max weight independent set, maximum weight stable set

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__maximum_independent_set_weighted.hpp](maspypy__maximum_independent_set_weighted.hpp) | maspypy/library | specialized: weighted version only, N <= 64 via u64 bitmasks and meet-in-the-middle |  | [graph/maximum_independent_set_weighted.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/maximum_independent_set_weighted.hpp) |
| [other/indy256__MisWeighted.java](other/indy256__MisWeighted.java) | indy256/codelibrary | general |  | [java/backtracking/MisWeighted.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/backtracking/MisWeighted.java) |
