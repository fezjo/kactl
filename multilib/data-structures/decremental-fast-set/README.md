# decremental-fast-set

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A semi-dynamic set over the fixed universe {0..N-1} that supports only deletions (no insertions), storing membership as 64-bit words and using union-find over the words to skip empty blocks. It answers membership, successor/predecessor and enumeration in amortized near-constant time (inverse-Ackermann); use it when elements are removed online and you repeatedly need next/prev active elements.

Also called: decremental fastset, semi-dynamic bitset, deletable fast set, decremental van Emde Boas, union-find bitset, next active

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__decremental_fastset.hpp](maspypy__decremental_fastset.hpp) | maspypy/library | specialized: erase-only updates (no insertion); fixed universe 0..N-1 |  | [ds/decremental_fastset.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/decremental_fastset.hpp) |
