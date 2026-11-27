# maximum-mean-cycle

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds the directed cycle with the largest mean (average) edge weight in a weighted digraph by binary-searching a candidate mean and using SPFA/Bellman-Ford-based cycle detection as the decision oracle. Use for maximum mean-weight or maximum cost-to-time-ratio cycle problems; a decision pass is O(VE) (worst case O(V^2E) for the all-sources SPFA variant) times a fixed number of binary-search iterations.

Also called: maximum mean weight cycle, max mean cycle, maximum cycle mean, maximum cost-to-time ratio cycle, maximum mean-weight cycle, binary search negative cycle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Minimum_Mean_Weight_Cycle.cpp](other/ShahjalalShohag__Minimum_Mean_Weight_Cycle.cpp) | ShahjalalShohag/code-library | specialized: maximum mean weight cycle for word-ring graphs (26*26 two-letter states); fixed bound [0,1010]; SPFA negative-cycle oracle |  | [Graph Theory/Minimum Mean Weight Cycle.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Minimum%20Mean%20Weight%20Cycle.cpp) |
