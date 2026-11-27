# fast-set

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A hierarchical bitset that maintains a dynamic subset of {0..n-1} using a 64-ary tree of 64-bit masks (one word per 64 elements). It supports insert/erase, membership, successor/predecessor (next/prev), range-emptiness tests and enumeration in O(log_64 n) per operation with about n/64 words of memory. Use it when you need very fast successor queries over a fixed integer universe.

Also called: van Emde Boas tree, vEB tree, hierarchical bitset, bit-parallel set, successor set, next active

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__fastset.hpp](maspypy__fastset.hpp) | maspypy/library | general |  | [ds/fastset.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/fastset.hpp) |
| [other/ahsoltan__IntSet.h](other/ahsoltan__IntSet.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | specialized: fixed universe, two-level hierarchy, successor/predecessor queries only; assumes x86 shift-overflow behavior |  | [content/data-structures/IntSet.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/data-structures/IntSet.h) |
