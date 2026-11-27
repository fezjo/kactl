# rollback-priority-queue

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A wrapper for any commutative, rollback-capable data structure (e.g. a DSU) that tags each applied update with a distinct priority and can undo the highest-priority update online while still answering queries. Use it for online problems where you add updates and repeatedly delete the max-priority one, such as finding the minimal prefix for which a property holds. Update is O(log n + T(n)), query is O(T(n)), and pop is O(T(n) log n) amortized.

Also called: priority queue with rollback, priority queue undo trick, priority-queue-like undoing, undo priority queue, monogon stack trick, priority queue with updates

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/brunomaletta__priorityQueueDs.cpp](other/brunomaletta__priorityQueueDs.cpp) | brunomaletta/Biblioteca | specialized: priority queue of commutative updates over a rollback-capable DS, distinct priorities only |  | [Codigo/Estruturas/priorityQueueDs.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/priorityQueueDs.cpp) |
