# online-subset-transform

combinatorial · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Incrementally maintains the subset zeta transform (or its inverse, the Möbius transform) as array values are revealed in increasing index order, offering set(i, a) and assume(i, a) that return the transformed value at i. Use for online subset DP/convolution when the full array cannot be materialized; each update costs O(popcount of i), i.e. O(k) for a k-bit mask.

Also called: fast zeta transform, FZT, subset transform, mobius transform, SOS DP, sum over subsets DP

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__online_subset_mobius.hpp](maspypy__online_subset_mobius.hpp) | maspypy/library | specialized: additive values with operator- (requires inverse), entries supplied in increasing index order |  | [setfunc/online/online_subset_mobius.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/online/online_subset_mobius.hpp) |
| [maspypy__online_subset_zeta.hpp](maspypy__online_subset_zeta.hpp) | maspypy/library | specialized: additive values with operator+, entries must be supplied in increasing index order |  | [setfunc/online/online_subset_zeta.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/online/online_subset_zeta.hpp) |
