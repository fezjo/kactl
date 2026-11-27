# order-maintenance

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Maintains a dynamically changing ordered list with fixed-width labels, supporting create, insert-after, erase, and order/before queries. Comparisons and deletions are worst-case O(1) while insertion is amortized O(log n) due to occasional relabeling.

Also called: list-labeling, dynamic-order-maintenance, order-maintenance-problem, list-ordering, order-labeling

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__order_maintenance.cc](other/spaghetti-source__order_maintenance.cc) | spaghetti-source/algorithm | general |  | [data_structure/order_maintenance.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/order_maintenance.cc) |
