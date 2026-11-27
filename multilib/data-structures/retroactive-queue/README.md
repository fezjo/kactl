# retroactive-queue

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A fully retroactive queue where push/pop actions can be inserted or deleted at any position in the operation timeline and the front at any time can be queried. It uses a splay tree with range-add and range-min bookkeeping, giving O(log n) per update or query.

Also called: fully retroactive queue, retroactive queue data structure, splay tree retroactive queue, retroactive front query, timeline queue

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__retroactive_queue.cc](other/spaghetti-source__retroactive_queue.cc) | spaghetti-source/algorithm | general |  | [data_structure/retroactive_queue.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/retroactive_queue.cc) |
