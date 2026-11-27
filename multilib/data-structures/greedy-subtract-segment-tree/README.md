# greedy-subtract-segment-tree

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A segment tree for greedily buying/taking items in index order from a budget: each position stores a cost, a count and a monoid value, and a query on [l,r) returns the leftover money together with the monoid product of the taken items. Each query runs in O(LOG·log N) when costs are below 2^LOG; used for problems where purchases are processed greedily, e.g. Codeforces 1515I.

Also called: greedy segment tree, greedy subtraction segment tree, buy items segment tree, affordable items segment tree, greedy purchase segment tree, money segment tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__greedy_subtract_segtree.hpp](maspypy__greedy_subtract_segtree.hpp) | maspypy/library | specialized: compile-time LOG bound with cost_i < 2^LOG; greedy subtraction over a monoid with point updates and range queries |  | [ds/segtree/greedy_subtract_segtree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/segtree/greedy_subtract_segtree.hpp) |
