# hafnian

combinatorial · 2 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

The hafnian of an even-sized matrix is the sum, over all perfect matchings, of the products of matched entries; for a symmetric adjacency matrix it counts the graph's perfect matchings. Use it to count perfect matchings, computed via meet-in-the-middle subset/polynomial DP in O(n·2^(n/2)) time.

Also called: perfect matchings, count perfect matchings, perfect matching count, number of perfect matchings, hafnian of matrix, matching count

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__hafnian.hpp](NyaanNyaan__hafnian.hpp) | NyaanNyaan/library | general |  | [matrix/hafnian.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/matrix/hafnian.hpp) |
| [maspypy__hafnian.hpp](maspypy__hafnian.hpp) | maspypy/library | specialized: even-size symmetric matrix, n <= LIM (default 20) subset DP, modular field type mint |  | [linalg/hafnian.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/hafnian.hpp) |
| [other/ShahjalalShohag__Hafnian_of_a_Matrix.cpp](other/ShahjalalShohag__Hafnian_of_a_Matrix.cpp) | ShahjalalShohag/code-library | specialized: even-sized matrices only; fixed modulo 998244353 |  | [Graph Theory/Hafnian of a Matrix.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Hafnian%20of%20a%20Matrix.cpp) |
| [other/ShahjalalShohag__Math__Hafnian_of_a_Matrix.cpp](other/ShahjalalShohag__Math__Hafnian_of_a_Matrix.cpp) | ShahjalalShohag/code-library | specialized: even-sized matrices only; fixed modulo 998244353 |  | [Math/Hafnian of a Matrix.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Hafnian%20of%20a%20Matrix.cpp) |
| [other/bqi343__Hafnian.h](other/bqi343__Hafnian.h) | bqi343/cp-notebook | specialized: perfect matchings only; fixed modulus 998244353 via ModInt; symmetric zero-diagonal matrix with even N |  | [Implementations/content/numerical/Matrix (11.3)/Hafnian.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Matrix%20(11.3)/Hafnian.h) |
