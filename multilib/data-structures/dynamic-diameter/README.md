# dynamic-diameter

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Maintains the diameter (longest path) of a weighted tree under vertex-weight point updates in O(log n) time. It builds a static top tree over an auxiliary tree that subdivides the original edges; use it when the tree diameter must be queried dynamically as weights change.

Also called: dynamic tree diameter, tree diameter with updates, top tree diameter, maintain tree diameter, dynamic weighted diameter, dynamic-diameter

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__dynamic-diameter.hpp](NyaanNyaan__dynamic-diameter.hpp) | NyaanNyaan/library | specialized: tree diameter under vertex-weight updates only |  | [tree/dynamic-diameter.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/dynamic-diameter.hpp) |
