# angle-sweep

geometry · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Sorts points by polar angle around a centre (without atan2) and runs a circular two-pointer sweep to find the maximum number of points inside a closed 180-degree half-plane whose boundary passes through the centre. Use it for maximum-points-in-a-half-plane problems on integer coordinates; it runs in O(n log n) time, dominated by the angle sort.

Also called: angular sweep, rotating calipers, maximum points in a half-plane, half-plane angular window, two-pointer angle scan, sort by angle two pointers

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__polygon.hpp](NyaanNyaan__polygon.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: point-in-polygon | [geometry/polygon.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/geometry/polygon.hpp) |
| [other/potatoesandfrenchfries__AngleSweep.h](other/potatoesandfrenchfries__AngleSweep.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: maximum points in a closed 180-degree half-plane through the centre; integer coordinates only |  | [content/appendix/AngleSweep.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/AngleSweep.h) |
