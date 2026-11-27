# max-circle-cover

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds the maximum number of 2D points that can be enclosed by a circle of a fixed radius r, using branch-and-bound over a recursive subdivision of a bounding square into quadrants and pruning cells whose optimistic bound cannot beat the best count. Use it for fixed-radius maximum-coverage problems; it is restricted to 2D points, returns only the covered count, and is stated to run in O(n log^2 n).

Also called: circle-cover, maximum-circle-cover, max-points-in-circle, fixed-radius-circle-cover, max points covered by circle, largest circle-contained subset

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/hockyy__CircleCover.h](other/hockyy__CircleCover.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: 2D points with a fixed radius r, returns the covered count only |  | [content/geometry/CircleCover.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/CircleCover.h) |
