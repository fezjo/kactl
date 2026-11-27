# circle-kth-region-area

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

For a set of N circles, computes the total area covered by exactly K circles for every K. It works by sweeping coverage events around each circle in polar order, running in O(n^2 log n) time.

Also called: area covered by exactly k circles, circle coverage area, k-covered circle area, circle k-th region, circular coverage k

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/hockyy__CircleUnion.h](other/hockyy__CircleUnion.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: N <= 1000 via fixed global arrays; circles given as pair<Point,double>; reports area by exact coverage count |  | [content/geometry/CircleUnion.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/CircleUnion.h) |
