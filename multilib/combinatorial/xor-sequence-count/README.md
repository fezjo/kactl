# xor-sequence-count

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts the number of length-N sequences with elements in [0, LIM) whose bitwise XOR equals a fixed X, using a closed-form per-bit formula with powers of two. It runs in O(log LIM · log N) modular operations (with a variant for all N up to nmax); use it for combinatorial counting of XOR-constrained arrays.

Also called: count-xor-sequences, xor-count, sequences-with-xor, xor-combinatorics, count-arrays-by-xor, xor-sequence-counting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_seq_with_fixed_xor_value.hpp](maspypy__count_seq_with_fixed_xor_value.hpp) | maspypy/library | specialized: counts only length-N sequences over a range [0, LIM) with a fixed XOR value; requires a template modint |  | [other/count_seq_with_fixed_xor_value.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/count_seq_with_fixed_xor_value.hpp) |
