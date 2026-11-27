# vector-hash

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Computes a 64-bit randomized hash of a sequence (vector or fixed-size array) as a weighted sum of its elements modulo 2^61-1, using lazily generated per-index random bases. Use it to compare sequences probabilistically in O(n) time with negligible collision probability, or to hash states in hashing-based algorithms.

Also called: rolling-hash, polynomial-hash, sequence-hash, random-hash, vector-hashing

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__hash_vector.hpp](maspypy__hash_vector.hpp) | maspypy/library | specialized: sequences of elements convertible to modint61; 64-bit output |  | [random/hash_vector.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/random/hash_vector.hpp) |
