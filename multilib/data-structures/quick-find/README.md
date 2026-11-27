# quick-find

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

An eager variant of union-find (disjoint-set) where every element stores its component representative directly, so find/same are O(1) and each root keeps an explicit list of its members. Unions relabel every member of the absorbed component, costing O(component size) per merge (O(n log n) total with union by size); useful when finds vastly outnumber unions or when you need to enumerate a component's members.

Also called: eager union-find, quickfind, quick find union-find, union-find quick find, disjoint set quick find

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__quickfind.cpp](beet-aizu__quickfind.cpp) | beet-aizu/library | general |  | [datastructure/quickfind.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/quickfind.cpp) |
