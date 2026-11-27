# maximum-collinear-points

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds the largest subset of points that lie on a single line (maximum collinear subset), typically by normalizing every point pair's line direction and offset and hashing the results. Use it when asked for the most points lying on one common line; runs in O(n^2 log n) time.

Also called: max collinear points, collinear points, most collinear points, maximum points on a line, collinear subset, max points on a line

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__MaxCollinear.h](other/bqi343__MaxCollinear.h) | bqi343/cp-notebook | specialized: integer point coordinates only (gcd-based line normalization) |  | [Implementations/content/geometry (13)/Misc/MaxCollinear.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/geometry%20(13)/Misc/MaxCollinear.h) |
