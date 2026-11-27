# interval-cover

various · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Greedy algorithm that finds a minimum-cardinality set of (half-open) intervals covering a target interval [l, r). It sorts intervals by start point and repeatedly extends coverage to the farthest reachable endpoint, running in O(N log N) time for the sorting.

Also called: minimum-interval-cover, interval-covering, minimum-interval-covering, cover-interval, greedy-interval-cover, interval-scheduling

| file | source | scope | notes | original |
|---|---|---|---|---|
| [IntervalCover.h](IntervalCover.h) | kth/kactl | general |  | [content/various/IntervalCover.h](../../../content/various/IntervalCover.h) |
| [other/bqi343__Interval_Cover__4.1_.cpp](other/bqi343__Interval_Cover__4.1_.cpp) | bqi343/cp-notebook | general |  | [Other Implementations/04 - Sorting and Searching/Interval Cover (4.1).cpp](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Other%20Implementations/04%20-%20Sorting%20and%20Searching/Interval%20Cover%20(4.1).cpp) |
| [other/hockyy__IntervalCover.h](other/hockyy__IntervalCover.h) | hockyy/kactl (small change to the kactl file) | general |  | [content/various/IntervalCover.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/various/IntervalCover.h) |
