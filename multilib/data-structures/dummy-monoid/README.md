# dummy-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A trivial placeholder monoid whose value type is char and whose op() and identity both return 0. Use it as a stand-in monoid when a generic algorithm (e.g. a segment tree) requires a monoid type but no real operation is needed; all operations are O(1).

Also called: trivial-monoid, zero-monoid, unit-monoid, empty-monoid, null-monoid, placeholder-monoid

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__dummy.hpp](maspypy__dummy.hpp) | maspypy/library | specialized: char value type; op() and id() both return 0 |  | [alg/monoid/dummy.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/dummy.hpp) |
