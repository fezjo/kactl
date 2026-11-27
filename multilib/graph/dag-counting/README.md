# dag-counting

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the number of acyclic orientations (DAGs) of a given graph on n <= 18 vertices using subset DP with inclusion-exclusion over independent sets, computed modulo a fixed prime. Runs in O(3^n * n) time using bitmasks.

Also called: count-dags, counting-dags, acyclic-orientations, number-of-dags, independent-set-dp, subset-dp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Number_of_DAG.cpp](other/ShahjalalShohag__Number_of_DAG.cpp) | ShahjalalShohag/code-library | specialized: n <= 18 bitmask DAG counting with a fixed edge set; fixed modulo 998244353 |  | [Graph Theory/Number of DAG.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Number%20of%20DAG.cpp) |
