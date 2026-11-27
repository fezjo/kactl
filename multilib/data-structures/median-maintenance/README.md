# median-maintenance

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A data structure that keeps the median of a dynamically changing multiset, supporting insertions and deletions while also reporting the median interval and the minimum sum of absolute deviations from it. Use it for a running/online median of a stream; implemented with two balanced halves, updates and queries take O(log n) time.

Also called: running-median, online-median, dynamic-median, two-heap-median, median-of-stream, absolute-deviation-sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__absolutesum.cpp](beet-aizu__absolutesum.cpp) | beet-aizu/library | general |  | [datastructure/absolutesum.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/absolutesum.cpp) |
| [maspypy__slide_split_sum.hpp](maspypy__slide_split_sum.hpp) | maspypy/library | specialized: multiset of comparable values split at a chosen rank k; supports lower/upper sums and kth only |  | [ds/slide_split_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/slide_split_sum.hpp) |
