# labeled-unicyclic-graph-count

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the number of connected labeled unicyclic graphs on n vertices for every n up to a given limit, by building the exponential generating function of rooted labeled trees and applying a formal logarithm. It uses formal power series / NTT arithmetic, producing the whole sequence in roughly O(n log n) time.

Also called: unicyclic-graph-count, counting-unicyclic-graphs, labeled-unicyclic-graphs, connected-unicyclic-graph-count, unicyclic-graph-enumeration, A001865

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_labeled_unicyclic.hpp](maspypy__count_labeled_unicyclic.hpp) | maspypy/library | specialized: only the count of connected labeled unicyclic graphs on n vertices |  | [graph/count/count_labeled_unicyclic.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_labeled_unicyclic.hpp) |
