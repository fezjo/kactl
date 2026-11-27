# exponential-search

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds the largest value satisfying a monotone predicate when no upper bound on the search range is known, by exponentially doubling a step until the predicate fails and then binary searching the resulting bracket. Useful for unbounded / binary-search-on-answer problems; it takes O(log k) predicate evaluations where k is the position of the answer (O(log n) when the range is bounded).

Also called: doubling search, galloping search, galloping binary search, exponential binary search, unbounded binary search, binary search on answer

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__exp_search.hpp](maspypy__exp_search.hpp) | maspypy/library | general |  | [other/exp_search.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/exp_search.hpp) |
