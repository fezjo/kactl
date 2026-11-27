# matroid-partition

combinatorial · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Decomposes a ground set into k independent sets of a matroid (e.g. several edge-disjoint spanning trees) by repeatedly finding augmenting-path swaps in the exchange graph. Use it for matroid-union / packing problems; it runs in polynomial time, about O(k·m) independence-oracle calls per augmentation phase.

Also called: matroid-union, matroid-partitioning, matroid-decomposition, independent-set-partition, edge-disjoint-spanning-trees

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__MatroidPart.h](other/bqi343__MatroidPart.h) | bqi343/cp-notebook | general |  | [Implementations/content/combinatorial (11.2)/MatroidPart.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/combinatorial%20(11.2)/MatroidPart.h) |
