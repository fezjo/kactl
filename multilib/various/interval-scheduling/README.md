# interval-scheduling

various · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Selects the largest set of pairwise non-overlapping (half-open) intervals by sorting on end time and greedily accepting the next compatible one; a companion DP routine also finds the maximum-weight disjoint subset. Runs in O(n log n) after sorting; use for activity/resource-selection problems.

Also called: activity selection, maximum disjoint intervals, non-overlapping intervals, interval scheduling problem, meeting room scheduling, maximum independent set of intervals

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/potatoesandfrenchfries__IntervalScheduling.h](other/potatoesandfrenchfries__IntervalScheduling.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | multi | also: weighted-interval-scheduling | [content/appendix/IntervalScheduling.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/IntervalScheduling.h) |
| [other/spaghetti-source__unweighted_interval_scheduling.cc](other/spaghetti-source__unweighted_interval_scheduling.cc) | spaghetti-source/algorithm | specialized: unweighted intervals; maximises cardinality only; does not return the selected intervals |  | [other/unweighted_interval_scheduling.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/other/unweighted_interval_scheduling.cc) |
