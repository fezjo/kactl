# kinetic-tournament

data-structures · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A kinetic tournament maintains a set of linear functions in a tournament tree and answers extremal queries at a query time that only increases, tracking winner changes through kinetic events instead of rebuilding. Use it for dynamic convex-hull-style queries with monotone t and line modifications; updates take O(log^2 n) amortized and queries are O(log n) (often O(1) amortized).

Also called: kinetic convex hull trick, kinetic tournament tree, kinetic heap, kinetic line container, dynamic convex hull trick monotone queries, kinetic segment tree, kinetic-heap, kinetic-tournament-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/SathvikKuthuru__KineticTree.h](other/SathvikKuthuru__KineticTree.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | specialized: kinetic lines with global nondecreasing temperature and point updates only |  | [content/data-structures/KineticTree.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/data-structures/KineticTree.h) |
| [other/bicsi__KinTour.h](other/bicsi__KinTour.h) | bicsi/kactl (adds an algorithm kactl lacks) | specialized: linear functions (lines a*t+b) only; query times must be nondecreasing |  | [content/data-structures/KinTour.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/data-structures/KinTour.h) |
