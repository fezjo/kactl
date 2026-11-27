# tree-knapsack

graph · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Solves a knapsack problem on a rooted tree where the chosen vertices must form a connected, ancestor-closed subset (a subtree containing the root), returning the best value for every capacity up to LIM. Uses heavy-child decomposition to process heavy chains efficiently, running in O(LIM·n) to O(LIM·n log n) time.

Also called: connected-subtree-knapsack, knapsack-on-tree, subtree-knapsack, tree-dependent-knapsack, rooted-tree-knapsack

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__ancestor_closed_set_knapsack.hpp](maspypy__ancestor_closed_set_knapsack.hpp) | maspypy/library | specialized: tree knapsack with ancestor-closed (parent-implies-child) selection constraint only |  | [knapsack/ancestor_closed_set_knapsack.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/knapsack/ancestor_closed_set_knapsack.hpp) |
| [maspypy__connected_set_knapsack.hpp](maspypy__connected_set_knapsack.hpp) | maspypy/library | specialized: trees only; selected vertices must form a connected/ancestor-closed rooted subset; weight-limit knapsack |  | [knapsack/connected_set_knapsack.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/knapsack/connected_set_knapsack.hpp) |
