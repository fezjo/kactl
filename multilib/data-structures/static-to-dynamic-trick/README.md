# static-to-dynamic-trick

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A generic dynamization technique that turns a batch-oriented static data structure (built once, then queried fast) into an insertion-only dynamic one by keeping O(log n) static blocks of exponentially growing size and merging smaller blocks into the next on insert; a query combines the results from all blocks. Use it when you need online insertions for a structure such as a sorted-vector order-statistic or a convex hull, at the cost of an extra O(log n) factor on insert (amortized) and query.

Also called: static to dynamic, log decomposition, logarithmic method, data-structure dynamization, batch to dynamic, binary decomposition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Static_to_Dynamic_Trick.cpp](other/ShahjalalShohag__Static_to_Dynamic_Trick.cpp) | ShahjalalShohag/code-library | specialized: integer order-statistic base DS (count ≤ x); LG=20 fixed |  | [Data Structures/Static to Dynamic Trick.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Static%20to%20Dynamic%20Trick.cpp) |
