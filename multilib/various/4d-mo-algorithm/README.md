# 4d-mo-algorithm

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A four-dimensional variant of Mo's algorithm: offline queries whose window has four moving endpoints (here the union of two subtree intervals in a tree's Euler tour) are reordered to minimize pointer movement. With N elements and Q queries the total cost is about O((N+Q)·N^(4/5)); a sqrt-decomposed frequency table supports add/delete and reports the current mode, so it answers maximum-frequency queries.

Also called: mo's algorithm, mo algorithm, 4d mo, mo's algorithm on trees, subtree mo's algorithm, offline range mode query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__4D_MO.cpp](other/ShahjalalShohag__4D_MO.cpp) | ShahjalalShohag/code-library | specialized: subtree-pair (four-dimensional) offline queries; mode / maximum-frequency element only; integer values |  | [Data Structures/4D MO.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/4D%20MO.cpp) |
