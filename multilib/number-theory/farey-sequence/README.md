# farey-sequence

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Represents the Farey sequence of order N (all reduced fractions in [0,1) with denominator at most N) and supports counting the fractions below a given value a/b and selecting the k-th fraction. Counting uses a Mertens function combined with floor-sum in roughly O(sqrt N), while k-th selection uses a Stern-Brocot-style descent in logarithmic time.

Also called: farey, stern-brocot, kth reduced fraction, farey fraction, counting coprime fractions, order-N farey

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__range_rational_count.hpp](maspypy__range_rational_count.hpp) | maspypy/library | general |  | [nt/range_rational_count.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/range_rational_count.hpp) |
