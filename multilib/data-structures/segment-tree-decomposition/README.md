# segment-tree-decomposition

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A utility that decomposes a half-open range [l,r) into the O(log N) node indices of a power-of-two segment tree that exactly cover it, with push/update callbacks for propagating or merging values. Use it when implementing custom lazy or value-free segment trees that need the covering node indices; decomposition takes O(log N) and the structure stores no values itself.

Also called: seg-tree-decomposition, range-decomposition, segment-tree-node-decomposition, covering-nodes, segdecomp, segment-tree-index-decomposition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__divide-interval.hpp](NyaanNyaan__divide-interval.hpp) | NyaanNyaan/library | specialized: static power-of-two segment tree index decomposition only; no stored values |  | [data-structure/divide-interval.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/divide-interval.hpp) |
