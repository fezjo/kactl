# counting-sort

various · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Sorts integers from a small fixed range by counting how many times each key occurs, then walking the frequency array to emit the values in order. Runs in O(n + k) time and O(k) extra space, where k is the size of the key range.

Also called: count sort, frequency sort, distribution sort, pigeonhole sort, counting-sort

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Counting_Sort.cpp](other/ShahjalalShohag__Counting_Sort.cpp) | ShahjalalShohag/code-library | specialized: integer keys in [0, 100] only; hard-coded MAX=100 |  | [Basics/Counting Sort.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Basics/Counting%20Sort.cpp) |
| [other/indy256__sort.cpp](other/indy256__sort.cpp) | indy256/codelibrary | multi | multi-purpose file, main folder: merge-sort | [cpp/sort/sort.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/sort/sort.cpp) |
