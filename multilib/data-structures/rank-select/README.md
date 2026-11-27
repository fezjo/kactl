# rank-select

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A succinct bit vector supporting rank (number of set bits up to a position) and access in O(1), plus select (position of the k-th set bit) in O(log N), using about 1.5 bits per input bit; a rank-only variant uses smaller blocks and omits select. Use it as a building block for wavelet trees, suffix arrays, and other succinct indices.

Also called: fully indexable dictionary, FID, bit vector, bitvector, succinct bit vector, rank select dictionary

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__succinct-indexable-dictionary.hpp](ei1333__succinct-indexable-dictionary.hpp) | ei1333/library | specialized: rank and access only, no select; 32-bit blocks |  | [structure/wavelet/succinct-indexable-dictionary.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/wavelet/succinct-indexable-dictionary.hpp) |
| [other/kmyk__fully_indexable_dictionary.hpp](other/kmyk__fully_indexable_dictionary.hpp) | kmyk/competitive-programming-library | general |  | [data_structure/fully_indexable_dictionary.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/data_structure/fully_indexable_dictionary.hpp) |
