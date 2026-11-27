# inversion-count

various · 3 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Counts inversions — pairs (i, j) with i < j and a[i] > a[j] — in an array or sequence, usually via coordinate compression plus a Fenwick tree or a merge-sort variant. Runs in O(n log n) time; some variants also report adjacent-swap distance or inversions between two arrays/permutations.

Also called: count inversions, number of inversions, inversions, kendall tau distance, swap distance, merge sort inversions

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__inversion-counting.hpp](NyaanNyaan__inversion-counting.hpp) | NyaanNyaan/library | specialized: sequences of comparable values; inversion count via a Fenwick tree |  | [dp/inversion-counting.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/dp/inversion-counting.hpp) |
| [beet-aizu__inversion.cpp](beet-aizu__inversion.cpp) | beet-aizu/library | specialized: single input vector; values must satisfy v <= n for 1-based Fenwick indexing |  | [vector/inversion.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/vector/inversion.cpp) |
| [maspypy__inversion.hpp](maspypy__inversion.hpp) | maspypy/library | specialized: counts inversions over arrays of comparable elements (plus rotate, range and between variants) |  | [seq/inversion.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/inversion.hpp) |
| [other/ShahjalalShohag__Inversions.cpp](other/ShahjalalShohag__Inversions.cpp) | ShahjalalShohag/code-library | specialized: integers only, uses GNU PBDS ordered set |  | [Miscellaneous/Inversions.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Miscellaneous/Inversions.cpp) |
| [other/brunomaletta__inversionCount.cpp](other/brunomaletta__inversionCount.cpp) | brunomaletta/Biblioteca | specialized: inversions between two arrays/permutations only; returns -1 if transformation is impossible |  | [Codigo/Problemas/inversionCount.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/inversionCount.cpp) |
| [other/indy256__Inversions.java](other/indy256__Inversions.java) | indy256/codelibrary | general |  | [java/misc/Inversions.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/misc/Inversions.java) |
| [other/kmyk__inversion_number.hpp](other/kmyk__inversion_number.hpp) | kmyk/competitive-programming-library | specialized: counts inversions of integer sequences; element values are used directly as Fenwick-tree indices (small non-negative integers only), single count only |  | [number/inversion_number.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/number/inversion_number.hpp) |
| [other/ngthanhtrung23__count_inversions.h](other/ngthanhtrung23__count_inversions.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DP/count_inversions.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DP/count_inversions.h) |
