# persistent-convex-hull-trick

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A persistent convex hull trick that creates a new version by inserting a point into any previous hull and answers minimum dot-product queries against a query point. Insertion and query both take O(log n) time via binary-lifting parent pointers; use it for versioned DP optimization where earlier hulls must remain queryable.

Also called: persistent CHT, versioned convex hull trick, persistent line container, min dot product hull, CHT

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Persistent_CHT.cpp](other/ShahjalalShohag__Persistent_CHT.cpp) | ShahjalalShohag/code-library | specialized: persistent; min dot product; int points, fixed capacity |  | [Dynamic Programming Optimizations/Persistent CHT.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/Persistent%20CHT.cpp) |
