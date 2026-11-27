# range-union-find

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A union-find (DSU) augmented with range_unite(l, r) that merges every element of a half-open interval into one component, tracking each root's minimum left and maximum right. Use it when unions come as whole ranges and you need connectivity or component sizes; find/same/size are near O(alpha(n)) amortized, and a range unite costs O(k alpha(n)) for the k elements newly merged (each element is merged at most once overall).

Also called: range-dsu, range-unite-union-find, interval-union-find, range-bucket-union-find, union-find-range-unite, range-merge-dsu

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__range-union-find.hpp](NyaanNyaan__range-union-find.hpp) | NyaanNyaan/library | general | tested: ok; speed: 1.35x kactl time (dsu_0); simplicity vs kactl (two model judgements): more complicated/more complicated | [data-structure/range-union-find.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/range-union-find.hpp) |
