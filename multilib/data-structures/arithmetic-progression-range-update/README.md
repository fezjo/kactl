# arithmetic-progression-range-update

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A data structure for offline range updates that add an arithmetic progression (a, a+d, a+2d, ...) to every position in [l, r). Each update is O(1) using a second-difference array, and the final array is recovered in O(n) via get().

Also called: ap-range-update, range-arithmetic-progression-add, second-difference-array, arithmetic-progression-update, linear-range-update

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/potatoesandfrenchfries__AddAP.h](other/potatoesandfrenchfries__AddAP.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: offline arithmetic-progression range updates over long long values with one final get() reconstruction |  | [content/appendix/AddAP.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/AddAP.h) |
