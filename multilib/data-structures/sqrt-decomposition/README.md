# sqrt-decomposition

data-structures · 3 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Splits an array into blocks of roughly sqrt(n) elements so that range updates and queries combine whole blocks (often lazily) with recomputed partial blocks, giving about O(sqrt n) per operation. Use it when operations such as range add plus counting/summing elements below a threshold go beyond what a segment tree monoid can express.

Also called: square root decomposition, sqrt-decomp, block decomposition, sqrt decomposition array, batch decomposition, sqrt array, chunked sequence, sqrt-decomposition-list

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__square-root-decomposition.hpp](NyaanNyaan__square-root-decomposition.hpp) | NyaanNyaan/library | general |  | [data-structure/square-root-decomposition.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/square-root-decomposition.hpp) |
| [ei1333__sqrt-decomposition.hpp](ei1333__sqrt-decomposition.hpp) | ei1333/library | specialized: range add/sub of integer offsets; queries only for value >= L or value == x |  | [structure/others/sqrt-decomposition.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/others/sqrt-decomposition.hpp) |
| [maspypy__point_set_range_sum_sqrt.hpp](maspypy__point_set_range_sum_sqrt.hpp) | maspypy/library | general |  | [ds/point_set_range_sum_sqrt.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/point_set_range_sum_sqrt.hpp) |
| [other/ShahjalalShohag__Square_Root_Decomposition_With_Reverse_Update.cpp](other/ShahjalalShohag__Square_Root_Decomposition_With_Reverse_Update.cpp) | ShahjalalShohag/code-library | specialized: integer sequence only; range assign, reverse, insert/erase and count-of-values-≥-x queries; block size B=330 |  | [Data Structures/Square Root Decomposition With Reverse Update.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Square%20Root%20Decomposition%20With%20Reverse%20Update.cpp) |
| [other/potatoesandfrenchfries__SqrtDecomp.h](other/potatoesandfrenchfries__SqrtDecomp.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/appendix/SqrtDecomp.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/SqrtDecomp.h) |
| [other/spaghetti-source__sqrt_array.cc](other/spaghetti-source__sqrt_array.cc) | spaghetti-source/algorithm | general |  | [data_structure/sqrt_array.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/sqrt_array.cc) |
