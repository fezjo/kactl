# next-previous-occurrence

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Builds an array giving, for each index, the position of the next (or previous) occurrence of the same value, or -1 if none exists. Use it to group equal values or answer queries about repeated elements; it runs in O(n log n) using a map of last-seen positions (O(n) if hashing is used).

Also called: next-occurrence, previous-occurrence, next-equal-value, occurrence-array, duplicate-positions, last-occurrence

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ngthanhtrung23__vec_utils.h](other/ngthanhtrung23__vec_utils.h) | ngthanhtrung23/ACM_Notebook_new | specialized: values must be int (stored in std::map<int,int>); O(n log n) via map lookups |  | [Misc/vec_utils.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Misc/vec_utils.h) |
