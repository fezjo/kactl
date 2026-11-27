# interning

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

An interner maps each distinct value to a dense consecutive integer ID on first use via a hash map, keeping a reverse array to recover the original value; lookup-or-insert and reverse lookup are expected O(1). Use it for online coordinate compression when values arrive incrementally and each distinct element needs a compact ID.

Also called: coordinate-compression, compress, intern, dictionary-encoding, value-to-id

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__to_small_key.hpp](maspypy__to_small_key.hpp) | maspypy/library | specialized: u64 keys only; online hash-map based with optional insert-on-query |  | [ds/to_small_key.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/to_small_key.hpp) |
| [other/spaghetti-source__dictionary.cc](other/spaghetti-source__dictionary.cc) | spaghetti-source/algorithm | general |  | [_misc/dictionary.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/_misc/dictionary.cc) |
