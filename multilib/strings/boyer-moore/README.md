# boyer-moore

strings · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Boyer-Moore string matching locates a pattern inside a text by comparing right-to-left and skipping ahead with bad-character and good-suffix tables. It is sublinear in practice (often near O(n/m)) with an O(n·m) worst case; use it when you need fast substring/pattern search.

Also called: boyer moore search, BM algorithm, string matching, pattern matching, substring search, bad character heuristic

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__suffix-array.hpp](NyaanNyaan__suffix-array.hpp) | NyaanNyaan/library | multi | tested: ok; speed: 13.29x kactl time (suffix-array_1); simplicity vs kactl (two model judgements): more complicated/same; multi-purpose file, main folder: suffix-array | [string/suffix-array.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/string/suffix-array.hpp) |
| [other/kmyk__boyer-moore.inc.cpp](other/kmyk__boyer-moore.inc.cpp) | kmyk/competitive-programming-library | specialized: lowercase letters 'a'-'z' only; returns match count, not positions |  | [old/boyer-moore.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/boyer-moore.inc.cpp) |
| [other/spaghetti-source__boyer_moore.cc](other/spaghetti-source__boyer_moore.cc) | spaghetti-source/algorithm | multi | also: knuth-morris-pratt | [string/boyer_moore.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/boyer_moore.cc) |
| [other/spaghetti-source__knuth_morris_pratt.cc](other/spaghetti-source__knuth_morris_pratt.cc) | spaghetti-source/algorithm | multi | multi-purpose file, main folder: kmp | [string/knuth_morris_pratt.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/string/knuth_morris_pratt.cc) |
