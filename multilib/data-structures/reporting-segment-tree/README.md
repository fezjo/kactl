# reporting-segment-tree

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A segment tree that stores each added interval on the O(log n) canonical nodes covering it, so inserting an interval costs O(log n) and all intervals containing a point can be reported in O(log n + k). Use it for interval-stabbing/reporting queries or as a generic interval event structure, with a full callback-based traversal in O(n + k).

Also called: dual segment tree, segment tree of segments, enumeration segment tree, Bentley's segment tree, interval stabbing tree, stabbing query segment tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/kmyk__reporting_segment_tree.hpp](other/kmyk__reporting_segment_tree.hpp) | kmyk/competitive-programming-library | general |  | [data_structure/reporting_segment_tree.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/data_structure/reporting_segment_tree.hpp) |
