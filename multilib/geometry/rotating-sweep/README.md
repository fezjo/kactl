# rotating-sweep

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

An angular sweep that rotates a line through each pivot point to find the orientation minimizing the number of misclassified two-coloured points. Other points are translated around the pivot and sorted by angle in upper/lower halves, taking O(N^2 log N) total time.

Also called: rotating calipers, angular sweep, rotating line, minimum misclassification line, halfplane classification, sweep line

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/hockyy__RotationalSweep.h](other/hockyy__RotationalSweep.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: two-colour points; minimises halfplane colour mismatch only |  | [content/geometry/RotationalSweep.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/RotationalSweep.h) |
