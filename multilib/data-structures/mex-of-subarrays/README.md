# mex-of-subarrays

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the MEX of every subarray, or reports how suffix MEX values change as elements are appended, by keeping last occurrences in a min segment tree and finding maximal ranges of starting positions that share the same MEX. Runs in O(n log n) total time.

Also called: mex of all subarrays, range mex, subarray mex, online mex, range mex change, suffix mex

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__range_mex_change.hpp](maspypy__range_mex_change.hpp) | maspypy/library | specialized: requires elements added in increasing index order; reports MEX changes for suffixes ending at the current index |  | [ds/range_mex_change.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/range_mex_change.hpp) |
| [other/ShahjalalShohag__MEX_of_all_Subarrays.cpp](other/ShahjalalShohag__MEX_of_all_Subarrays.cpp) | ShahjalalShohag/code-library | specialized: computes the MEX values of all subarrays of a single integer array |  | [Miscellaneous/MEX of all Subarrays.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Miscellaneous/MEX%20of%20all%20Subarrays.cpp) |
