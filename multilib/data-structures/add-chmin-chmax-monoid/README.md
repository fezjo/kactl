# add-chmin-chmax-monoid

data-structures · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A monoid of clamp functions x -> max(min(x+a, b), c), including the chmax-only (max(x+a, c)) and chmin-only (min(x+a, b)) specializations, used as the lazy-update action for range-add and range-chmin/chmax segment trees. Composition of two updates and applying an update to a value both run in O(1).

Also called: chmin-chmax-monoid, add-clamp-monoid, clamp-monoid, range-chmin-chmax, lazy-chmin-chmax, affine-clamp-monoid

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__add_chmax.hpp](maspypy__add_chmax.hpp) | maspypy/library | specialized: functions of the form max(x + a, c) only |  | [alg/monoid/add_chmax.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/add_chmax.hpp) |
| [maspypy__add_chmin.hpp](maspypy__add_chmin.hpp) | maspypy/library | specialized: functions of the form min(x + a, b) only |  | [alg/monoid/add_chmin.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/add_chmin.hpp) |
| [maspypy__add_chmin_chmax.hpp](maspypy__add_chmin_chmax.hpp) | maspypy/library | specialized: composition of clamp functions x -> max(min(x+a,b),c) only |  | [alg/monoid/add_chmin_chmax.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/add_chmin_chmax.hpp) |
