# sliding-window-minimum

data-structures · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the minimum of every fixed-length sliding window over an array in O(n) time using a monotonic deque of candidate indices. Use it for consecutive-window range minima (or maxima by swapping the comparison), such as in DP optimization.

Also called: sliding-window-maximum, monotonic-deque, moving-minimum, window-minimum, sliding-min, deque-min

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__sliding-window-minimum.hpp](NyaanNyaan__sliding-window-minimum.hpp) | NyaanNyaan/library | specialized: fixed window width K over a whole array; one comparison-selected (minimum) value per position |  | [data-structure/sliding-window-minimum.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/sliding-window-minimum.hpp) |
| [other/kmyk__sliding-window.inc.cpp](other/kmyk__sliding-window.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/sliding-window.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/sliding-window.inc.cpp) |
| [other/ngthanhtrung23__mink.h](other/ngthanhtrung23__mink.h) | ngthanhtrung23/ACM_Notebook_new | specialized: minimum of fixed-length windows only; static buffer with compile-time size MN |  | [Misc/mink.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Misc/mink.h) |
