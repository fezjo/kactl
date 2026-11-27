# bulldozer-trick

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A technique that sweeps/rotates a direction over a set of points, forming all pair lines, sorting them by slope, and swapping pairs in the point ordering whenever the direction crosses a group of equal-slope lines. It is used to process all O(n^2) critical directions for geometric counting or optimization problems, running in O(n^2 log n) time with exact arithmetic.

Also called: bulldozer trick, bulldozer, rotating sweep, slope-sorted line sweep with point swaps, sorting all pair lines by slope, permutation by slope lines

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/sharaelong__BulldozerTrick.h](other/sharaelong__BulldozerTrick.h) | sharaelong/kactl (adds an algorithm kactl lacks) | specialized: requires points pre-sorted, handles collinear points by index tie-breaking, and is an incomplete fragment with a TODO |  | [content/geometry/BulldozerTrick.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/geometry/BulldozerTrick.h) |
