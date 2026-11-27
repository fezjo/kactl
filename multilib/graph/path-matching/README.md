# path-matching

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes optimal maximum- (or minimum-) weight matchings on a vertex-weighted path, returning for each possible number of disjoint adjacent pairs the total weight and the two matched indices, sorted by value. Use it when you need best k-pair matchings on a line; a monotonic-stack reduction does the work in O(n log n) time dominated by the final sort.

Also called: matching-on-a-path, maximum-weight-matching-on-path, weighted-path-matching, path-graph-matching, k-best-path-matching

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__path_matching.hpp](maspypy__path_matching.hpp) | maspypy/library | general |  | [flow/path_matching.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/path_matching.hpp) |
