# argmax-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A commutative monoid over (value, index) pairs that combines two elements by keeping the larger value and the index that attains it, with a compile-time tie flag selecting which index wins. Use it as the combine operation of a segment tree (or similar) to answer range-maximum-with-index queries; each combine is O(1).

Also called: max idx monoid, max with index monoid, maximum and index monoid, max-index monoid, Monoid_MaxIdx, range maximum with index

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__maxidx.hpp](maspypy__maxidx.hpp) | maspypy/library | specialized: maximum value together with one index, with configurable tie-breaking |  | [alg/monoid/maxidx.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/maxidx.hpp) |
