# manacher

strings · 5 at the top level (kactl / tier 1) · 12 in `other/` (tier 2)

Manacher's algorithm computes in O(n) time the radius (or length) of the longest palindromic substring centered at every position, covering both odd and even centers. Use it to find all maximal palindromes or, with the radii precomputed, answer substring-palindrome queries in O(1).

Also called: longest palindromic substring, palindrome radius, odd even palindromes, palindromic substrings, palindrome query, manacher algorithm

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Manacher.h](Manacher.h) | kth/kactl | general |  | [content/strings/Manacher.h](../../../content/strings/Manacher.h) |
| [NyaanNyaan__manacher.hpp](NyaanNyaan__manacher.hpp) | NyaanNyaan/library | general |  | [string/manacher.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/string/manacher.hpp) |
| [beet-aizu__manacher.cpp](beet-aizu__manacher.cpp) | beet-aizu/library | specialized: odd-length palindromes only (single radius array, no even centers) |  | [string/manacher.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/string/manacher.cpp) |
| [ei1333__manacher.hpp](ei1333__manacher.hpp) | ei1333/library | general |  | [string/manacher.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/string/manacher.hpp) |
| [maspypy__manacher.hpp](maspypy__manacher.hpp) | maspypy/library | general |  | [string/manacher.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/manacher.hpp) |
| [other/ShahjalalShohag__Manachers.cpp](other/ShahjalalShohag__Manachers.cpp) | ShahjalalShohag/code-library | general |  | [Strings/Manachers.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/Manachers.cpp) |
| [other/ShahjalalShohag__Number_of_Palindromes_in_Range.cpp](other/ShahjalalShohag__Number_of_Palindromes_in_Range.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: palindrome-range-count | [Strings/Number of Palindromes in Range.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/Number%20of%20Palindromes%20in%20Range.cpp) |
| [other/bicsi__Manacher.h](other/bicsi__Manacher.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/strings/Manacher.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/strings/Manacher.h) |
| [other/bqi343__Manacher.h](other/bqi343__Manacher.h) | bqi343/cp-notebook | general |  | [Implementations/content/strings (14)/Light/Manacher.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/strings%20(14)/Light/Manacher.h) |
| [other/brunomaletta__manacher.cpp](other/brunomaletta__manacher.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Strings/manacher.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Strings/manacher.cpp) |
| [other/dacin21__manacher.cpp](other/dacin21__manacher.cpp) | dacin21/dacin21_codebook | general |  | [strings/manacher.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/strings/manacher.cpp) |
| [other/hockyy__Manacher.h](other/hockyy__Manacher.h) | hockyy/kactl (modified kactl file) | general |  | [content/strings/Manacher.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/strings/Manacher.h) |
| [other/indy256__Manacher.java](other/indy256__Manacher.java) | indy256/codelibrary | general |  | [java/strings/Manacher.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/strings/Manacher.java) |
| [other/indy256__manacher.cpp](other/indy256__manacher.cpp) | indy256/codelibrary | general |  | [cpp/strings/manacher.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/strings/manacher.cpp) |
| [other/kmyk__palindrome.inc.cpp](other/kmyk__palindrome.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/palindrome.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/palindrome.inc.cpp) |
| [other/ngthanhtrung23__manacher.h](other/ngthanhtrung23__manacher.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [String/manacher.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/String/manacher.h) |
| [other/sharaelong__Manacher.h](other/sharaelong__Manacher.h) | sharaelong/kactl (rewrite of the kactl file) | general |  | [content/strings/Manacher.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/strings/Manacher.h) |
