# kmp

strings · 4 at the top level (kactl / tier 1) · 12 in `other/` (tier 2)

Knuth-Morris-Pratt string matching: builds the prefix/failure (border or LPS) function of a pattern in O(m) and uses it to find all occurrences in a text in O(n+m). Variants also build a KMP automaton or derive the minimum period of each prefix.

Also called: knuth-morris-pratt, prefix-function, failure-function, lps-array, border-array, string-matching

| file | source | scope | notes | original |
|---|---|---|---|---|
| [KMP.h](KMP.h) | kth/kactl | general |  | [content/strings/KMP.h](../../../content/strings/KMP.h) |
| [beet-aizu__knuthmorrispratt.cpp](beet-aizu__knuthmorrispratt.cpp) | beet-aizu/library | general |  | [string/knuthmorrispratt.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/string/knuthmorrispratt.cpp) |
| [beet-aizu__morrispratt.cpp](beet-aizu__morrispratt.cpp) | beet-aizu/library | general |  | [string/morrispratt.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/string/morrispratt.cpp) |
| [maspypy__kmp.hpp](maspypy__kmp.hpp) | maspypy/library | general |  | [string/kmp.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/kmp.hpp) |
| [other/ShahjalalShohag__KMP.cpp](other/ShahjalalShohag__KMP.cpp) | ShahjalalShohag/code-library | general |  | [Strings/KMP.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/KMP.cpp) |
| [other/bicsi__KMP.h](other/bicsi__KMP.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/strings/KMP.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/strings/KMP.h) |
| [other/bqi343__KMP.h](other/bqi343__KMP.h) | bqi343/cp-notebook | general |  | [Implementations/content/strings (14)/Light/KMP.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/strings%20(14)/Light/KMP.h) |
| [other/brunomaletta__kmp.cpp](other/brunomaletta__kmp.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Strings/kmp.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Strings/kmp.cpp) |
| [other/hockyy__KMP.h](other/hockyy__KMP.h) | hockyy/kactl (modified kactl file) | general |  | [content/strings/KMP.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/strings/KMP.h) |
| [other/indy256__Kmp.java](other/indy256__Kmp.java) | indy256/codelibrary | general |  | [java/strings/Kmp.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/strings/Kmp.java) |
| [other/indy256__kmp.cpp](other/indy256__kmp.cpp) | indy256/codelibrary | general |  | [cpp/strings/kmp.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/strings/kmp.cpp) |
| [other/kmyk__knuth-morris-pratt.inc.cpp](other/kmyk__knuth-morris-pratt.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/knuth-morris-pratt.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/knuth-morris-pratt.inc.cpp) |
| [other/ngthanhtrung23__kmp.h](other/ngthanhtrung23__kmp.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [String/kmp.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/String/kmp.h) |
| [other/sharaelong__KMP.h](other/sharaelong__KMP.h) | sharaelong/kactl (rewrite of the kactl file) | general |  | [content/strings/KMP.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/strings/KMP.h) |
| [other/spaghetti-source__boyer_moore.cc](other/spaghetti-source__boyer_moore.cc) | spaghetti-source/algorithm | multi | multi-purpose file, main folder: boyer-moore | [string/boyer_moore.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/boyer_moore.cc) |
| [other/spaghetti-source__knuth_morris_pratt.cc](other/spaghetti-source__knuth_morris_pratt.cc) | spaghetti-source/algorithm | multi | also: boyer-moore | [string/knuth_morris_pratt.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/knuth_morris_pratt.cc) |
