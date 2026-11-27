# gray-code

combinatorial · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Converts integers to binary-reflected Gray code (g(i) = i ^ (i>>1)), inverts it, and can generate the full sequence of 2^n n-bit codes where consecutive codes differ in one bit. Used for efficient combinatorial enumeration and bit-level encoding; conversion is O(1) per value and generating all codes is O(n·2^n).

Also called: gray-code-conversion, binary-reflected-gray-code, inverse-gray-code, gray-code-generation, gray-decode

| file | source | scope | notes | original |
|---|---|---|---|---|
| [GrayCode.h](GrayCode.h) | kth/kactl | general |  | [content/combinatorial/GrayCode.h](../../../content/combinatorial/GrayCode.h) |
| [NyaanNyaan__gray-code.hpp](NyaanNyaan__gray-code.hpp) | NyaanNyaan/library | general |  | [math/gray-code.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/gray-code.hpp) |
| [other/ShahjalalShohag__Gray_Code.cpp](other/ShahjalalShohag__Gray_Code.cpp) | ShahjalalShohag/code-library | general |  | [Miscellaneous/Gray Code.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Miscellaneous/Gray%20Code.cpp) |
