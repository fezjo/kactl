# binary-matrix-multiplication

numerical · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Multiplies binary (0/1) matrices using bit-packed rows and the Method of Four Russians, supporting both the boolean AND/OR semiring and GF(2) XOR/AND. Use it for transitive closure, reachability, or linear algebra over GF(2); it runs in roughly O(n^3/(w*K)) word operations.

Also called: boolean matrix multiplication, bitset matrix multiplication, GF(2) matrix multiplication, xor matrix multiplication, Four Russians matrix multiplication, bit-packed matrix multiplication

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__matrix_mul_and_or.hpp](maspypy__matrix_mul_and_or.hpp) | maspypy/library | specialized: boolean (AND/OR) semiring, bitset-based Method of Four Russians |  | [linalg/bitset/matrix_mul_and_or.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/bitset/matrix_mul_and_or.hpp) |
| [maspypy__matrix_mul_mod_2.hpp](maspypy__matrix_mul_mod_2.hpp) | maspypy/library | specialized: GF(2) (XOR/AND) semiring, bitset-based Method of Four Russians |  | [linalg/bitset/matrix_mul_mod_2.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/bitset/matrix_mul_mod_2.hpp) |
| [other/spaghetti-source__matrix_bool.cc](other/spaghetti-source__matrix_bool.cc) | spaghetti-source/algorithm | specialized: boolean matrices only, bit-packed into 8x8 blocks |  | [math/matrix_bool.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/matrix_bool.cc) |
