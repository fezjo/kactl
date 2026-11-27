# nearest-smaller-element

data-structures · 0 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Computes, for every position in an array, the index of the nearest strictly smaller element to its left and/or right, typically via a monotonic stack or previous-smaller links. Runs in O(n) time and serves as preprocessing for problems such as the largest rectangle in a histogram.

Also called: previous-smaller-element, next-smaller-element, nearest-smaller-value, nearest-less-element, monotonic-stack, prev-smaller

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__AllNearestSmallerValues.java](other/indy256__AllNearestSmallerValues.java) | indy256/codelibrary | multi | also: largest-rectangle-in-histogram | [java/misc/AllNearestSmallerValues.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/misc/AllNearestSmallerValues.java) |
| [other/indy256__all_nearest_smaller_values.cpp](other/indy256__all_nearest_smaller_values.cpp) | indy256/codelibrary | specialized: integers only (vector<int>), left-side results only |  | [cpp/misc/all_nearest_smaller_values.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/misc/all_nearest_smaller_values.cpp) |
| [other/ngthanhtrung23__left_nearest_smaller.h](other/ngthanhtrung23__left_nearest_smaller.h) | ngthanhtrung23/ACM_Notebook_new | specialized: strictly smaller, int vectors only; returns indices, not values |  | [Misc/left_nearest_smaller.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Misc/left_nearest_smaller.h) |
| [other/spaghetti-source__all_nearest_smaller_values.cc](other/spaghetti-source__all_nearest_smaller_values.cc) | spaghetti-source/algorithm | general |  | [other/all_nearest_smaller_values.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/other/all_nearest_smaller_values.cc) |
