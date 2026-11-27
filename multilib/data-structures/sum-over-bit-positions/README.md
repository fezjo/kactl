# sum-over-bit-positions

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Preprocesses an array of weights so that, given a bitset x, it can return the sum of weights w[i] at positions where x has a set bit inside a range [l,r). It scans unaligned ends elementwise and answers each aligned 64-bit block through 11-bit lookup tables, giving O((r-l)/64) queries after O(N) preprocessing and memory (T must hold 11-bit sums).

Also called: weighted bitset sum, bitset weighted range sum, sum of weights at set bits, bitmask sum query, weighted popcount, lookup-table bitset weighted sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sum_over_bit_positions.hpp](maspypy__sum_over_bit_positions.hpp) | maspypy/library | specialized: sums weights at set-bit positions of a Bit_Array over a range; requires T to hold 11-bit sums and N at most MAXSIZE; uses 11-bit lookup tables |  | [ds/sum_over_bit_positions.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/sum_over_bit_positions.hpp) |
