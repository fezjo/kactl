# chmin-chmax-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A monoid of functions x -> clamp(x, L, R) + a that also track the number of forced chmax/chmin applications, composable in O(1). Use it as a lazy-propagation building block (e.g. inside a segment tree) for range add/chmin/chmax updates and range-sum queries.

Also called: range-chmin-chmax, segment tree beats, clamp add monoid, range clamp add, chmin chmax, range chmin chmax add

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__add_chmin_chmax_with_cost.hpp](maspypy__add_chmin_chmax_with_cost.hpp) | maspypy/library | specialized: clamp/add with chmin and chmax costs only |  | [alg/monoid/add_chmin_chmax_with_cost.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/add_chmin_chmax_with_cost.hpp) |
