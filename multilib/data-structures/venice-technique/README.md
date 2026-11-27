# venice-technique

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A min-heap with a global lazy additive offset: push subtracts the current offset, while top/pop add it back, so adding a constant to every stored element is O(1) and push/pop/top stay O(log n). Use it when a priority queue must support bulk addition to all its keys.

Also called: lazy-heap, offset-heap, global-lazy-heap, venice-set, add-all-heap

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Venice_Technique.cpp](other/ShahjalalShohag__Venice_Technique.cpp) | ShahjalalShohag/code-library | specialized: min-heap only; element type must have a comparable w field; global lazy addition |  | [Data Structures/Venice Technique.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Venice%20Technique.cpp) |
