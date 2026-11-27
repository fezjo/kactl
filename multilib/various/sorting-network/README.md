# sorting-network

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A sorting network is a fixed, hard-wired sequence of compare-exchange operations that sorts a predetermined number of inputs; these macros handle exactly 3 to 6 elements. Use them to sort a small, fixed number of values quickly with a known constant number of comparisons and no data-dependent branches.

Also called: comparator network, compare-exchange, optimal sorting network, hard-wired sort, SORT3 SORT4 SORT5 SORT6

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__sorting_network.cc](other/spaghetti-source__sorting_network.cc) | spaghetti-source/algorithm | specialized: hard-wired sorting networks for exactly 3 to 6 elements |  | [other/sorting_network.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/other/sorting_network.cc) |
