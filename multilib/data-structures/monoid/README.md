# monoid

data-structures · 7 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A monoid helper that pairs an associative operation with an identity element, used as the combine policy for segment trees and other fold-based structures. This group supplies range-minimum and simultaneous range-minimum/range-maximum monoids; each operation is O(1), so a segment-tree query over a range is O(log n).

Also called: min-monoid, min-max-monoid, segment-tree-monoid, range-min-monoid, monoid-utility, monoid policy, additive monoid, bitwise monoid

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__add_array.hpp](maspypy__add_array.hpp) | maspypy/library | specialized: componentwise addition on fixed-length arrays only |  | [alg/monoid/add_array.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/add_array.hpp) |
| [maspypy__add_pair.hpp](maspypy__add_pair.hpp) | maspypy/library | specialized: componentwise addition on pairs only |  | [alg/monoid/add_pair.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/add_pair.hpp) |
| [maspypy__and.hpp](maspypy__and.hpp) | maspypy/library | specialized: bitwise AND only |  | [alg/monoid/and.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/and.hpp) |
| [maspypy__min.hpp](maspypy__min.hpp) | maspypy/library | specialized: minimum only (identity is infty<E>) |  | [alg/monoid/min.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/min.hpp) |
| [maspypy__minmax.hpp](maspypy__minmax.hpp) | maspypy/library | specialized: simultaneous minimum and maximum only |  | [alg/monoid/minmax.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/minmax.hpp) |
| [maspypy__monoid_reverse.hpp](maspypy__monoid_reverse.hpp) | maspypy/library | specialized: reversed (opposite) operation of a given base monoid only |  | [alg/monoid/monoid_reverse.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/monoid_reverse.hpp) |
| [maspypy__or.hpp](maspypy__or.hpp) | maspypy/library | specialized: bitwise OR only |  | [alg/monoid/or.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/or.hpp) |
