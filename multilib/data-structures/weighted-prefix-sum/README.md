# weighted-prefix-sum

data-structures · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A prefix-sum array augmented so that linear-weighted range sums, e.g. sum of (i-l)*a[i] and its reversed form sum of (r-i)*a[i] over [l,r), can be answered in O(1) after O(n) preprocessing. Use it when many queries need weighted sums such as the cost of moving or equalizing elements; it also provides a monoid for the same weighted sum.

Also called: prefix sum, weighted prefix sum, linear weighted sum, weighted range sum, prefix sums, linear weights prefix

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/kmyk__cumulative-sum.inc.cpp](other/kmyk__cumulative-sum.inc.cpp) | kmyk/competitive-programming-library | multi | multi-purpose file, main folder: 2d-prefix-sum | [old/cumulative-sum.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/cumulative-sum.inc.cpp) |
| [other/kmyk__linear-weighted-sum.inc.cpp](other/kmyk__linear-weighted-sum.inc.cpp) | kmyk/competitive-programming-library | specialized: computes only linear weighted sums over integer arrays |  | [old/linear-weighted-sum.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/linear-weighted-sum.inc.cpp) |
