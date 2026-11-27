# lcp-array

strings · 3 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Builds the LCP (longest common prefix) array of a string from its suffix array in O(n) using Kasai's algorithm, then uses an RMQ/sparse table over it to answer LCP queries between any two suffixes in O(1). Use it for fast lexicographic comparison of suffixes or substrings after O(n log n) preprocessing.

Also called: lcp, kasai, lcp-query, longest-common-prefix-array, suffix-array-lcp, lcp-rmq

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__suffix-array.hpp](NyaanNyaan__suffix-array.hpp) | NyaanNyaan/library | multi | tested: ok; speed: 13.29x kactl time (suffix-array_1); simplicity vs kactl (two model judgements): more complicated/same; multi-purpose file, main folder: suffix-array | [string/suffix-array.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/string/suffix-array.hpp) |
| [beet-aizu__longestcommonprefix.cpp](beet-aizu__longestcommonprefix.cpp) | beet-aizu/library | general |  | [string/longestcommonprefix.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/string/longestcommonprefix.cpp) |
| [ei1333__lcp-array.hpp](ei1333__lcp-array.hpp) | ei1333/library | general |  | [string/lcp-array.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/string/lcp-array.hpp) |
| [other/ShahjalalShohag__Suffix_Array_Isomorphic.cpp](other/ShahjalalShohag__Suffix_Array_Isomorphic.cpp) | ShahjalalShohag/code-library | multi | tested: ok with limits; speed: 0.25x kactl time (suffix-array_0); simplicity vs kactl (two model judgements): more complicated/same; multi-purpose file, main folder: suffix-array | [Strings/Suffix Array Isomorphic.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/Suffix%20Array%20Isomorphic.cpp) |
| [other/dacin21__suffix_array_faster.cpp](other/dacin21__suffix_array_faster.cpp) | dacin21/dacin21_codebook | multi | tested: ok; speed: 1.68x kactl time (suffix-array_1); simplicity vs kactl (two model judgements): much more complicated/much more complicated; multi-purpose file, main folder: suffix-array | [strings/suffix_array_faster.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/strings/suffix_array_faster.cpp) |
| [other/kmyk__longest_common_prefix.hpp](other/kmyk__longest_common_prefix.hpp) | kmyk/competitive-programming-library | general |  | [string/longest_common_prefix.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/string/longest_common_prefix.hpp) |
