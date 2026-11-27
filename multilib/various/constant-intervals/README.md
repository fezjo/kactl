# constant-intervals

various · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Splits a monotone function on a half-open integer range into a minimal set of intervals on which it is constant, invoking a callback with (lo, hi, value) for each. Runs in O(k log(n/k)) for k output intervals; useful for finding breakpoints of a monotone function and in divide-and-conquer optimization.

Also called: constantIntervals, monotone function intervals, find breakpoints, breakpoint search, run-length encoding monotone function, divide and conquer monotone function

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ConstantIntervals.h](ConstantIntervals.h) | kth/kactl | general |  | [content/various/ConstantIntervals.h](../../../content/various/ConstantIntervals.h) |
| [other/bicsi__ConstantIntervals.h](other/bicsi__ConstantIntervals.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/various/ConstantIntervals.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/various/ConstantIntervals.h) |
| [other/hockyy__ConstantIntervals.h](other/hockyy__ConstantIntervals.h) | hockyy/kactl (small change to the kactl file) | general |  | [content/various/ConstantIntervals.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/various/ConstantIntervals.h) |
