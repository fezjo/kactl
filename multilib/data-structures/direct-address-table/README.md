# direct-address-table

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A fixed-capacity map for keys restricted to a small range [0,SZ), using a directly indexed value array plus a bitset to track which keys are present so the structure can be cleared quickly. Insertion, lookup and assignment are O(1) and clearing is O(number of inserted keys); use it as a lightweight, hash-free replacement for unordered_map when the key universe is small and known at compile time.

Also called: array-map, arraymap, direct-addressing, fixed-capacity-map, hash-map-small, bounded-key-map

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__HashMapSmall.h](other/bqi343__HashMapSmall.h) | bqi343/cp-notebook | specialized: keys restricted to [0,SZ) with compile-time capacity SZ; no hashing, direct array indexing |  | [Implementations/content/data-structures/STL (5)/HashMapSmall.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/STL%20(5)/HashMapSmall.h) |
