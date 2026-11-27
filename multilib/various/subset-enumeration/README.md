# subset-enumeration

various · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Utility loops that iterate over the submasks/subsets of a bitmask (and in some variants supersets, set bits, or k-element subsets via Gosper's hack). Used for subset DP and bitmask brute force; each loop costs O(number of visited masks), i.e. O(2^k) for a k-bit mask.

Also called: submask-enumeration, bitmask-enumeration, enumerate-subsets, all-subsets, subset-iteration, bit-iteration

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__enumerate-set.hpp](NyaanNyaan__enumerate-set.hpp) | NyaanNyaan/library | general |  | [set-function/enumerate-set.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/set-function/enumerate-set.hpp) |
| [maspypy__bits.hpp](maspypy__bits.hpp) | maspypy/library | general |  | [enumerate/bits.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/bits.hpp) |
| [other/kmyk__subset.inc.cpp](other/kmyk__subset.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/subset.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/subset.inc.cpp) |
