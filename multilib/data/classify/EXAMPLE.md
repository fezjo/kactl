# Worked example: one merge batch (real data)

The model gets these 15 cards (one per current group) plus the rules, and answers which groups are the same algorithm.

## The 15 cards

- **[4d-mo-algorithm] 4d-mo-algorithm** — 1 file(s), scopes {'specialized': 1}, restrictions ['subtree-pair (four-dimensional) offline queries; mode / maximum-frequency element only; integer values']
  - other names: 4d-mo-algorithm, 4d-mo, mo-s-algorithm-in-four-dimensions, mo-s-algorithm-on-trees, 4-dimensional-mo-s-algorithm, subtree-pair-mo
  - summary: Answers offline mode queries over the union of two subtree intervals in a tree's Euler tour using Mo's algorithm with four moving endpoints. A custom sqrt-decomposed frequency structure supports add/delete of a value and returns the current maximum-frequency element, hard-wired to integer values in 
- **[mo-algorithm-on-tree] mo-algorithm-on-tree** — 6 file(s), scopes {'general': 4, 'specialized': 2}, restrictions ['counting distinct colors on tree paths only; fixed limits N=3e5, B=320, 20 lifting levels', 'distinct-color counting on paths only; fixed MAX = 40010 and SQ = 400; root fixed at vertex 0']
  - other names: mo-algorithm-on-tree, mo-on-tree, tree-mo, mos-algorithm-on-tree, mo-s-algorithm-on-trees, mo-tree, mo-s-algorithm-for-trees, mo-s-algorithm-on-tree
  - summary: Answers path queries on a tree in O((n+q) sqrt n) by Euler-flattening the tree with each vertex appearing twice, decomposing an u-v path into an interval plus its LCA, and running serpentine Mo ordering with add/erase toggles. The generic MoTree class derives from Graph<T>, computes LCAs with offlin
- **[euler-tour-subtree-query] euler-tour-subtree-query** — 1 file(s), scopes {'general': 1}, restrictions []
  - other names: euler-tour-subtree-query, euler-tour, euler-tour-technology, subtree-query-via-dfs-order, tree-flattening-with-segment-tree, preorder-subtree-aggregation
  - summary: Supports vertex_set, vertex_get and subtree_get in O(log n) by flattening a rooted tree with a preorder Euler tour and storing the vertex values in a segment tree. It is parameterized by a CommutativeMonoid, relies on subtrees forming contiguous preorder intervals, and provides an iterator construct
- **[range-frequency] range-frequency** — 3 file(s), scopes {'specialized': 2, 'general': 1}, restrictions ['counts integers in [L,R) with residue modulo mod in [lo,hi) only', 'static array (no updates); counts occurrences of one queried u64 value per query; values compressed via To_Small_Key']
  - other names: static-range-frequency, range-frequency, range-frequency-query, range-occurrence-count, range-count-by-value, static-range-counting, occurrence-list-query, value-indexed-position-lists
  - summary: Preprocesses a static array so that query(L, R, x) returns the number of occurrences of value x in A[L, R) in O(log n) time. Distinctive: compresses values with To_Small_Key and stores sorted position lists per distinct value (indptr/pos), then answers with two binary searches and supports no update
- **[euler-tour] euler-tour** — 5 file(s), scopes {'general': 5}, restrictions []
  - other names: euler-tour, euler-tour-technique, dfs-order, tree-flattening-subtree-intervals, subtree-range-numbering, preorder-euler-tour, euler-tour-for-edges, tree-flattening
  - summary: Builds a 2n Euler-tour array of a tree with entry and exit indices plus depths, supporting O(1) edge-oriented range queries and vertex-subtree range updates through caller-supplied callbacks. Distinctively it is a static, non-dynamic tour whose query(u,v) assumes one endpoint is the lowest common an
- **[mo-with-updates] mo-with-updates** — 2 file(s), scopes {'specialized': 1, 'general': 1}, restrictions ['queries ask for the smallest absent value-frequency only; fixed N=2e5, B=2500']
  - other names: mo-with-updates, 3d-mo-s-algorithm, mo-algorithm-3d, mo-s-algorithm-with-modifications, mo-s-algorithm-with-updates, mo-s-algorithm-with-time-dimension, mo-3d, three-dimensional-mo-algorithm
  - summary: This program answers offline range queries under point updates by treating each query as a triple (l, r, time), sorting by blocks of l, r and time, and moving l, r and the update pointer while maintaining a histogram of value-frequencies to output the smallest frequency that no value has. Distinctiv
- **[range-frequency-of-linear] range-frequency-of-linear** — 1 file(s), scopes {'general': 1}, restrictions []
  - other names: range-frequency-of-linear, linear-residue-frequency, count-ax-b-mod-m-in-range, linear-modular-range-count, range-freq-of-linear-function
  - summary: Counts x in [L,R) satisfying lo <= (a*x+b) mod mod < hi by subtracting two floor_sum_of_linear evaluations, taking O(log mod) time. Distinctive: a small templated wrapper with output type defaulting to i128 to avoid overflow, which includes floor_sum_of_linear and asserts 0 <= lo < hi <= mod.
- **[mos-algorithm] mos-algorithm** — 1 file(s), scopes {'general': 1}, restrictions []
  - other names: mo-algorithm, mos-algorithm, mo-s-algorithm, sqrt-decomposition-range-queries, fast-mo
  - summary: The Fast_Mo struct answers offline range queries on an array by maintaining a current [l,r) window and moving its endpoints with user-supplied add/delete callbacks plus a per-query callback, in O((N+Q)sqrt(N)) pointer moves. Distinctive: queries are ordered by counting-sort on the right endpoint the
- **[subtree-diameter] subtree-diameter** — 1 file(s), scopes {'general': 1}, restrictions []
  - other names: subtree-diameter, rerooting-diameter, diameter-for-all-roots, all-root-subtree-diameter, rerooting-dp-diameter
  - summary: Computes for every root v the diameter (length and endpoints) of the full tree and of rooted subtrees via rerooting DP in O(n) time. Distinctive: a Subtree_Diameter<TREE, WT> struct built on Rerooting_DP with custom merge functions, using depth_weighted values for edge lengths and jump() for ancesto
- **[tree-distance-frequency] tree-distance-frequency** — 2 file(s), scopes {'specialized': 2}, restrictions ['counts of unordered vertex pairs at each distance only; unweighted tree, fixed NTT modulus 18446744069414584321', 'counts of unordered vertex pairs at each distance only; unweighted tree, requires a convolution routine']
  - other names: tree-distance-frequency, frequency-table-of-tree-distances, all-pairwise-tree-distances, distance-distribution-of-a-tree, tree-all-distances, pairwise-distance-counts
  - summary: Counts how many vertex pairs in a tree are at each distance k (their sum is binom(N,2)) using centroid decomposition and polynomial convolution. Distinctive feature: a single callback passed to a generic centroid-decomposition routine that builds per-depth histograms for two colour classes and convo
- **[dsu-on-tree] dsu-on-tree** — 7 file(s), scopes {'general': 4, 'specialized': 3}, restrictions ['counts integer node colors in subtrees; global fixed-size arrays (cnt, col, sz, g), offline', 'counts integer node colors in subtrees; global fixed-size arrays, offline DFS only', 'subtree color-frequency counts only via hard-wired cnt and col arrays; main() is a stub']
  - other names: dsu-on-tree, sack, small-to-large, subtree-dsu, guni, merge-subtrees, sack-algorithm, small-to-large-merging-on-trees
  - summary: Implements the DSU-on-tree (sack) technique for subtree aggregation queries, processing light children first and keeping the heaviest subtree to achieve O(N log N) total work. Distinctive: it precomputes subtree sizes and Euler-tour intervals (down/up arrays) and exposes a run() method driven by use
- **[lca] lca** — 16 file(s), scopes {'general': 12, 'specialized': 1, 'multi': 3}, restrictions ['at most 4096 vertices (hard-coded lg=12, block size 12)']
  - other names: lca, lowest-common-ancestor, euler-tour-rmq-lca, least-common-ancestor, euler-tour-lca, lca-via-rmq, euler-tour-rmq, rmq-lca
  - summary: Flattens a tree into an Euler tour with depth-tagged vertices and uses an RMQ segment tree to answer lowest-common-ancestor queries in O(log n). It additionally exposes generic node, edge and subtree range queries over the tour, reserving 2n tour slots and handling multiple roots. / Answers LCA quer
- **[link-cut-tree-for-subtree] link-cut-tree-for-subtree** — 1 file(s), scopes {'general': 1}, restrictions []
  - other names: link-cut-tree-for-subtree, linkcuttreeforsubtree, subtree-link-cut-tree, link-cut-tree-with-subtree-dp, lct-for-subtree, dynamic-tree-with-subtree-queries
  - summary: A link-cut tree parameterized by TreeDPInfo that supports link/cut together with subtree DP aggregation, maintaining both path aggregates and per-vertex point aggregates through rake/add_vertex during expose. Distinctive: each node stores a Point value alongside Path sums, and expose folds in the de
- **[euler-tour-reconstruction] euler-tour-reconstruction** — 1 file(s), scopes {'general': 1}, restrictions []
  - other names: euler-tour-reconstruction, restore-euler-tour, tree-from-euler-tour, reconstruct-tree-from-euler-tour, euler-tour-with-unknowns, cf-1053e
  - summary: Given a length 2n-1 vertex sequence with -1 entries marking unknown positions, reconstructs a tree Euler tour consistent with the known entries or reports impossibility. It greedily resolves the smallest gaps using a priority queue and a decremental fast set, allowing an arbitrary starting vertex.
- **[interval-union] interval-union** — 4 file(s), scopes {'general': 3, 'specialized': 1}, restrictions ['returns only the total measure/length of the interval union; half-open intervals']
  - other names: interval-union, union-of-intervals, segment-union, merge-intervals, union-of-segments, union-length, interval-merging, merge-overlapping-intervals
  - summary: Computes the total length covered by a set of one-dimensional intervals by sorting their 2n endpoints and sweeping while maintaining a coverage counter. The function takes vector<pair<double,double>> segments, orders end events after start events, and returns the covered measure as a double. / Retur

## The model's answer

```json
{
 "merges": [
  {
   "gids": [
    "euler-tour",
    "euler-tour-subtree-query"
   ],
   "name": "euler-tour"
  }
 ]
}
```
