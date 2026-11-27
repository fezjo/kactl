# string-periods

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes all periods of a string — lengths p such that S[i] = S[i+p] for all valid i — optionally restricted to periods dividing the string length. Use it for periodicity and repetition questions; it runs in O(N) time using the Z-function.

Also called: string period, period, periodicity, minimal period, fundamental period, prefix function periods

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__periods.hpp](maspypy__periods.hpp) | maspypy/library | specialized: string periods only, optional divisor-of-length restriction |  | [string/periods.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/periods.hpp) |
