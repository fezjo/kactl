# hash-set

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A custom open-addressed hash set for u32/u64 integer keys with randomized splitmix64-style hashing, supporting insert, membership test, clear, size, and enumeration with automatic doubling rehash. Use it as a fast, anti-hash-test-resistant alternative to std::unordered_set when only keys need to be stored; all operations are expected O(1).

Also called: hash-table, unordered-set, open-addressing, custom-hash, hashset, hash-map

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__hashset.hpp](maspypy__hashset.hpp) | maspypy/library | specialized: u32/u64 integer keys only, open addressing, no deletion |  | [ds/hashset.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/hashset.hpp) |
