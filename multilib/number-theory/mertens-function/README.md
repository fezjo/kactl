# mertens-function

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the Mertens function M(n) = sum of the Mobius function mu(i) for i up to n, for all distinct values n = floor(N/i), in sublinear time. It precomputes a Mobius prefix table up to a cutoff (about N^(2/3)) and uses memoized floor-decomposition recursion, giving roughly O(N^(2/3)) total time.

Also called: mertens, mobius-prefix-sum, mu-prefix-sum, sum-of-mobius, mertens-mu, floor-decomposition-mobius

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__mertens.hpp](maspypy__mertens.hpp) | maspypy/library | general |  | [nt/mertens.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/mertens.hpp) |
