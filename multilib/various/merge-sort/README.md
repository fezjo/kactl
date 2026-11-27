# merge-sort

various · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

A stable, comparison-based sorting algorithm that recursively splits an array into halves, sorts each, and merges them in O(n log n) time. Use when a guaranteed O(n log n), stable sort is needed regardless of input distribution.

Also called: mergesort, stable sort, top-down merge sort, divide and conquer sort, external merge sort

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__merge_sort.hpp](maspypy__merge_sort.hpp) | maspypy/library | general |  | [other/merge_sort.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/merge_sort.hpp) |
| [other/ShahjalalShohag__Merge_Sort.cpp](other/ShahjalalShohag__Merge_Sort.cpp) | ShahjalalShohag/code-library | specialized: integers only (vector<int> in a global array); inclusive 0-based index interface |  | [Basics/Merge Sort.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Basics/Merge%20Sort.cpp) |
| [other/indy256__Sort.java](other/indy256__Sort.java) | indy256/codelibrary | multi | multi-purpose file, main folder: quicksort | [java/sort/Sort.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/sort/Sort.java) |
| [other/indy256__sort.cpp](other/indy256__sort.cpp) | indy256/codelibrary | multi | also: counting-sort | [cpp/sort/sort.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/sort/sort.cpp) |
