# maximum-subarray

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds the maximum-sum (or, by negation, minimum-sum) non-empty contiguous subarray, returning the sum and its half-open range [l,r) in a single O(n) scan (Kadane's algorithm). An associative monoid form tracks sum/prefix/suffix/total extrema and merges in O(1), enabling maximum-subarray-sum range queries on a segment tree.

Also called: kadane, kadanes algorithm, maximum subarray sum, max subarray, largest sum contiguous subarray, segment tree max subarray

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__segment-tree-max-of-interval.hpp](NyaanNyaan__segment-tree-max-of-interval.hpp) | NyaanNyaan/library | specialized: non-empty maximum/minimum subarray-sum monoid for segment trees only |  | [segment-tree/segment-tree-max-of-interval.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/segment-tree/segment-tree-max-of-interval.hpp) |
| [other/potatoesandfrenchfries__MaxSubarray.h](other/potatoesandfrenchfries__MaxSubarray.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/appendix/MaxSubarray.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/MaxSubarray.h) |
