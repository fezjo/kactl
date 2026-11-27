# rollback-deque

data-structures · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A double-ended queue whose elements are mirrored inside a generic rollback-able data structure, so the deque can be pushed/popped on either side and then restored to a previously saved version. Use it when a deque must take part in rollback, e.g. divide-and-conquer or DSU-on-tree traversals; operations run in amortized O(log n).

Also called: deque with rollback, rollbackable deque, undo deque, rollback queue, queue-like undoing, retroactive deque

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__DSU_with_Rollbacks.cpp](other/ShahjalalShohag__DSU_with_Rollbacks.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: weighted-union-find | [Data Structures/DSU with Rollbacks.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/DSU%20with%20Rollbacks.cpp) |
| [other/ahsoltan__DequeRollback.h](other/ahsoltan__DequeRollback.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | general |  | [content/data-structures/DequeRollback.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/data-structures/DequeRollback.h) |
