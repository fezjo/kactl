# alien-trick

combinatorial · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

The alien trick (Lagrangian relaxation / WQS binary search) solves optimization problems with an exact cardinality constraint, such as picking exactly k items or using exactly d edges: add a penalty λ per chosen item, solve the unconstrained problem, and binary search λ until the returned count reaches the target, then reconstruct the true value assuming convex (non-increasing slope) costs. It uses O(log range) calls to the underlying solver.

Also called: lagrangian-relaxation, wqs-binary-search, lagrangian-optimization, penalty-method, aliens-trick, wqs

| file | source | scope | notes | original |
|---|---|---|---|---|
| [AliensTrick.h](AliensTrick.h) | kth/kactl | specialized: ll only, minimization only, fixed penalty range [0,1e11), requires non-increasing slope of f(k) |  | [content/various/AliensTrick.h](../../../content/various/AliensTrick.h) |
| [maspypy__alien_trick.hpp](maspypy__alien_trick.hpp) | maspypy/library | general |  | [convex/alien_trick.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/alien_trick.hpp) |
