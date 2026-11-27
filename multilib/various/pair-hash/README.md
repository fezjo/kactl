# pair-hash

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A stateless hash functor that maps a pair of values to one 64-bit hash as base*first + second, using a lazily initialized random 64-bit base. Use it to key hash tables by pairs of equal-type values; hashing is O(1).

Also called: pair_hash, hash pair, pair hasher, pair hash function, hash combiner, combine hash

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__hash_pair.hpp](maspypy__hash_pair.hpp) | maspypy/library | specialized: pairs of two equal-type values, one random 64-bit base |  | [random/hash_pair.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/random/hash_pair.hpp) |
