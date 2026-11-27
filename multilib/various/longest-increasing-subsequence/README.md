# longest-increasing-subsequence

various · 4 at the top level (kactl / tier 1) · 9 in `other/` (tier 2)

Computes the length of a longest strictly increasing subsequence of a sequence, typically in O(n log n) time via patience sorting over a tails array with binary search. Variants reconstruct the subsequence or its indices, allow non-decreasing (weakly increasing) subsequences, or use an O(n^2) DP.

Also called: lis, longest increasing subsequence, patience sorting, longest non-decreasing subsequence, longest weakly increasing subsequence, lnis

| file | source | scope | notes | original |
|---|---|---|---|---|
| [LIS.h](LIS.h) | kth/kactl | general |  | [content/various/LIS.h](../../../content/various/LIS.h) |
| [NyaanNyaan__longest-increasing-sequence.hpp](NyaanNyaan__longest-increasing-sequence.hpp) | NyaanNyaan/library | general |  | [dp/longest-increasing-sequence.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/dp/longest-increasing-sequence.hpp) |
| [ei1333__longest-increasing-subsequence.hpp](ei1333__longest-increasing-subsequence.hpp) | ei1333/library | general |  | [dp/longest-increasing-subsequence.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/dp/longest-increasing-subsequence.hpp) |
| [maspypy__longest_increasing_subsequence.hpp](maspypy__longest_increasing_subsequence.hpp) | maspypy/library | general |  | [seq/longest_increasing_subsequence.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/longest_increasing_subsequence.hpp) |
| [other/bqi343__LIS__6_.cpp](other/bqi343__LIS__6_.cpp) | bqi343/cp-notebook | general |  | [Other Implementations/06 - DP/LIS (6).cpp](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Other%20Implementations/06%20-%20DP/LIS%20(6).cpp) |
| [other/brunomaletta__lis.cpp](other/brunomaletta__lis.cpp) | brunomaletta/Biblioteca | specialized: strictly increasing only and returns one recovered sequence; non-decreasing needs upper_bound |  | [Codigo/Problemas/lis.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/lis.cpp) |
| [other/brunomaletta__lis2.cpp](other/brunomaletta__lis2.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Problemas/lis2.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/lis2.cpp) |
| [other/hockyy__LIS.h](other/hockyy__LIS.h) | hockyy/kactl (modified kactl file) | general |  | [content/various/LIS.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/various/LIS.h) |
| [other/indy256__Lis.java](other/indy256__Lis.java) | indy256/codelibrary | specialized: int arrays only; strictly increasing; returns one reconstructed subsequence |  | [java/dp/Lis.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/dp/Lis.java) |
| [other/indy256__LisSlow.java](other/indy256__LisSlow.java) | indy256/codelibrary | specialized: int arrays only; strictly increasing; O(n^2) DP returning one reconstructed subsequence |  | [java/dp/LisSlow.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/dp/LisSlow.java) |
| [other/kmyk__longest-increasing-subsequence.inc.cpp](other/kmyk__longest-increasing-subsequence.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/longest-increasing-subsequence.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/longest-increasing-subsequence.inc.cpp) |
| [other/ngthanhtrung23__lis.h](other/ngthanhtrung23__lis.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DP/lis.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DP/lis.h) |
| [other/spaghetti-source__longest_increasing_subsequence.cc](other/spaghetti-source__longest_increasing_subsequence.cc) | spaghetti-source/algorithm | general |  | [dynamic_programming/longest_increasing_subsequence.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/dynamic_programming/longest_increasing_subsequence.cc) |
