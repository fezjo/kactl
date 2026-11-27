# bentley-ottmann

geometry · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Bentley–Ottmann is a sweep-line algorithm that reports all intersection points among a set of line segments using an ordered status structure (balanced BST) and an event queue. Use it when you need every crossing or the resulting segment arrangement rather than just testing two segments, typically in O((n+k) log n) time for k intersections.

Also called: line-segment-intersection, segment-intersection, sweep-line, intersection-reporting, segment-arrangement

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__All_Pair_Segment_Intersection.cpp](other/ShahjalalShohag__All_Pair_Segment_Intersection.cpp) | ShahjalalShohag/code-library | general |  | [Geometry/All Pair Segment Intersection.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Geometry/All%20Pair%20Segment%20Intersection.cpp) |
| [other/potatoesandfrenchfries__BentleyOttmann.h](other/potatoesandfrenchfries__BentleyOttmann.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: reports all proper crossings only; requires general position, distinct endpoint x-coordinates, no vertical segments, integer coordinates within 1e6 |  | [content/appendix/BentleyOttmann.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/BentleyOttmann.h) |
| [other/spaghetti-source__segment_arrangement.cc](other/spaghetti-source__segment_arrangement.cc) | spaghetti-source/algorithm | general |  | [geometry/segment_arrangement.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/geometry/segment_arrangement.cc) |
