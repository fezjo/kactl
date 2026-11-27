# balanced-bracket-tree

strings · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Parses a balanced (regular) bracket sequence into a rooted tree or forest with a stack, where each nested bracket pair becomes a child of its enclosing pair. Use it to answer nesting, subtree-size, or interval queries on the sequence; construction and traversal run in O(n) time.

Also called: bracket-tree, bracket-sequence-to-tree, regular-bracket-sequence, rbs-to-tree, parentheses-tree, balanced-parentheses-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__bracket_graph.hpp](maspypy__bracket_graph.hpp) | maspypy/library | specialized: regular bracket sequences only |  | [graph/bracket_graph.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/bracket_graph.hpp) |
| [other/ShahjalalShohag__Balanced_Bracket_Tree.cpp](other/ShahjalalShohag__Balanced_Bracket_Tree.cpp) | ShahjalalShohag/code-library | specialized: balanced bracket sequences only; subtree-size sums for a single Codeforces task; fixed N=2e5+9 |  | [Data Structures/Balanced Bracket Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Balanced%20Bracket%20Tree.cpp) |
