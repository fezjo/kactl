# sum-max-monoid

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A commutative monoid over pairs (sum, maximum) used as the combine operation for segment trees and other monoid-based structures: it adds the two sums and takes the larger maximum in O(1), with identity (0, -infinity). Use it whenever a structure must track both a total sum and a maximum under associative merges.

Also called: sum-max, monoid, max-sum-monoid, segment-tree-monoid, commutative-monoid, sum-and-max

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__summax.hpp](maspypy__summax.hpp) | maspypy/library | specialized: pair of sum and maximum only |  | [alg/monoid/summax.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/summax.hpp) |
