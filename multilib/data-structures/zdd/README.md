# zdd

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A zero-suppressed binary decision diagram that compactly represents a family of sets of integers as a reduced, ordered DAG, supporting family-algebra operations (union, intersection, difference, product, quotient, remainder) and counting. Use it to manipulate large set families in combinatorial problems; each operation costs time proportional to the number of diagram nodes (essentially disjoint subsets) it visits.

Also called: zero-suppressed BDD, zero-suppressed binary decision diagram, ZDD family algebra, Minato ZDD, ZBDD, family algebra

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__ZDD.cc](other/spaghetti-source__ZDD.cc) | spaghetti-source/algorithm | general |  | [data_structure/ZDD.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/ZDD.cc) |
