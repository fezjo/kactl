# coordinate-compression

various · 3 at the top level (kactl / tier 1) · 5 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A utility that maps values to compact zero-based ranks by sorting, deduplicating, then binary searching for each value. Use it to shrink large or sparse coordinates to dense indices (e.g. before Fenwick/segment trees); O(n log n) construction and O(log n) per lookup.

Also called: rank compression, value compression, discretization, compress coordinates, compression

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__compress.hpp](NyaanNyaan__compress.hpp) | NyaanNyaan/library | general |  | [misc/compress.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/misc/compress.hpp) |
| [ei1333__compress.hpp](ei1333__compress.hpp) | ei1333/library | general |  | [other/compress.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/compress.hpp) |
| [maspypy__index_compression.hpp](maspypy__index_compression.hpp) | maspypy/library | general |  | [ds/index_compression.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/index_compression.hpp) |
| [other/bqi343__Coordinate_Compression.cpp](other/bqi343__Coordinate_Compression.cpp) | bqi343/cp-notebook | specialized: compresses a single int column of vector<vector<int>>, implemented with std::map |  | [Other Implementations/04 - Sorting and Searching/Coordinate Compression.cpp](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Other%20Implementations/04%20-%20Sorting%20and%20Searching/Coordinate%20Compression.cpp) |
| [other/kmyk__coordinate_compression.hpp](other/kmyk__coordinate_compression.hpp) | kmyk/competitive-programming-library | general |  | [utils/coordinate_compression.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/utils/coordinate_compression.hpp) |
| [other/ngthanhtrung23__compress.h](other/ngthanhtrung23__compress.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Misc/compress.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Misc/compress.h) |
| [other/potatoesandfrenchfries__CoordCompress.h](other/potatoesandfrenchfries__CoordCompress.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: integers only (int/vi), rank query and size only |  | [content/appendix/CoordCompress.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/CoordCompress.h) |
| [other/spaghetti-source__coordinate_compression.cc](other/spaghetti-source__coordinate_compression.cc) | spaghetti-source/algorithm | general |  | [other/coordinate_compression.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/other/coordinate_compression.cc) |
