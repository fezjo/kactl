# cayley-menger-determinant

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the volume of a tetrahedron from its six edge lengths by checking the four face triangle inequalities and taking the square root of the Cayley-Menger 5x5 determinant divided by 288. Runs in constant O(1) time.

Also called: tetrahedron-volume, tetrahedron-volume-from-edge-lengths, volume-from-edges, simplex-volume, cayley-menger, tartaglia-formula

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__tetrahedra.cpp](beet-aizu__tetrahedra.cpp) | beet-aizu/library | specialized: tetrahedron volume from six edge lengths only, using double |  | [math/tetrahedra.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/tetrahedra.cpp) |
