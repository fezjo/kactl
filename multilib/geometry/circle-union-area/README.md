# circle-union-area

geometry · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the total area covered by the union of a set of circles. It sweeps angular intervals on each circle's boundary and integrates the arcs not covered by other circles, running in O(n^2 log n) time.

Also called: circle union, union of circles, area of union of circles, union circle area, circles union area, union area of circles

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ahsoltan__CirclesUnionArea.h](other/ahsoltan__CirclesUnionArea.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | general |  | [content/geometry/CirclesUnionArea.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/geometry/CirclesUnionArea.h) |
| [other/sharaelong__UnionOfCircle.h](other/sharaelong__UnionOfCircle.h) | sharaelong/kactl (adds an algorithm kactl lacks) | general |  | [content/geometry/UnionOfCircle.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/geometry/UnionOfCircle.h) |
