# periodic-sequence-interpolation

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given the first N terms of a sequence that becomes periodic after some prefix (or whose consecutive differences become periodic), it detects the repeating period via the Z-algorithm on the reversed input and answers the n-th term in O(1) after O(N) preprocessing. Use it for random-access queries on sequences with a periodic tail; the difference variant adds a linear drift beyond the prefix.

Also called: interpolate-periodic-sequence, periodic-sequence-extrapolation, eventually-periodic-sequence, periodic-tail-interpolation, difference-periodic-sequence, sequence-extrapolation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__interpolate_periodic_sequence.hpp](maspypy__interpolate_periodic_sequence.hpp) | maspypy/library | general |  | [seq/interpolate_periodic_sequence.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/interpolate_periodic_sequence.hpp) |
