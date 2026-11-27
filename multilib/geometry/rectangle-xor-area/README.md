# rectangle-xor-area

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the area covered by an odd number of axis-aligned rectangles (the XOR or symmetric difference of the rectangles) by sweeping over x and tracking the covered y-length in a lazy segment tree with parity toggling. Runs in O(n log n) time after coordinate compression of the y-coordinates.

Also called: xor rectangle area, rectangle symmetric difference, symmetric difference of rectangles, odd-covered area, xor-rectangles, parity rectangle area

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Rectangle_Union.cpp](other/ShahjalalShohag__Rectangle_Union.cpp) | ShahjalalShohag/code-library | general |  | [Geometry/Rectangle Union.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Geometry/Rectangle%20Union.cpp) |
