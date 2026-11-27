# independent-set-counting

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts all independent sets (including the empty set) in an undirected graph with N < 64, using u64 bitmask neighborhoods and branching on high-degree vertices in about O(1.381^N). Variants return counts by set size or weighted by size (i.e. the independence polynomial / hard-core partition function).

Also called: count independent sets, number of independent sets, independence polynomial, hard-core partition function, independent sets by size, enumerate independent sets

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_independent_set.hpp](maspypy__count_independent_set.hpp) | maspypy/library | specialized: N < 64 using u64 bitmask neighbourhoods; unweighted, by-size and weighted-by-size counting variants only |  | [graph/count/count_independent_set.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_independent_set.hpp) |
