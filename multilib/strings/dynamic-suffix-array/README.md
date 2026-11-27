# dynamic-suffix-array

strings · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A suffix array data structure that maintains the suffix array, LCP array and ranks of a string while characters are pushed/popped at the front. Use when suffixes must stay sorted under front-only edits: construction takes O(n log n) and each update is amortized O(log n).

Also called: dynamic-sa, online-suffix-array, incremental-suffix-array, suffix-array-with-updates, front-insertion-suffix-array

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/brunomaletta__dynamicSuffixArray.cpp](other/brunomaletta__dynamicSuffixArray.cpp) | brunomaletta/Biblioteca | specialized: front-only updates (push_front/pop_front of characters); maintains SA, LCP and rank via a weight-balanced tree |  | [Codigo/Strings/dynamicSuffixArray.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Strings/dynamicSuffixArray.cpp) |
