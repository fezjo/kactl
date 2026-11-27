# mo-algorithm

data-structures · 7 at the top level (kactl / tier 1) · 8 in `other/` (tier 2)

Mo's algorithm answers offline range queries by reordering them so a maintained window slides with roughly O((N+Q)√N) total add/remove operations. Use it when you have many static array (or tree-path) range queries and can update/undo a statistic in O(1) per element; Hilbert-curve ordering and rollback/modification variants are common forms.

Also called: Mo's algorithm, mos algorithm, offline range queries, Hilbert curve ordering, range query reordering, sqrt decomposition queries

| file | source | scope | notes | original |
|---|---|---|---|---|
| [HilbertMO.h](HilbertMO.h) | kth/kactl | general |  | [content/various/HilbertMO.h](../../../content/various/HilbertMO.h) |
| [MoQueries.h](MoQueries.h) | kth/kactl | general |  | [content/data-structures/MoQueries.h](../../../content/data-structures/MoQueries.h) |
| [NyaanNyaan__mo-fast.hpp](NyaanNyaan__mo-fast.hpp) | NyaanNyaan/library | general |  | [misc/mo-fast.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/misc/mo-fast.hpp) |
| [NyaanNyaan__mo.hpp](NyaanNyaan__mo.hpp) | NyaanNyaan/library | general |  | [misc/mo.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/misc/mo.hpp) |
| [beet-aizu__mo.cpp](beet-aizu__mo.cpp) | beet-aizu/library | general |  | [algorithm/mo.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/algorithm/mo.cpp) |
| [ei1333__mo.hpp](ei1333__mo.hpp) | ei1333/library | general |  | [other/mo.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/mo.hpp) |
| [maspypy__mo.hpp](maspypy__mo.hpp) | maspypy/library | general |  | [ds/offline_query/mo.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/offline_query/mo.hpp) |
| [other/ShahjalalShohag__MOs_Algorithm.cpp](other/ShahjalalShohag__MOs_Algorithm.cpp) | ShahjalalShohag/code-library | specialized: computes only sum of value times frequency squared; fixed N = 1e6+9 and B = 440; 1-based indices |  | [Data Structures/MOs Algorithm.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/MOs%20Algorithm.cpp) |
| [other/ShahjalalShohag__MOs_with_DSU.cpp](other/ShahjalalShohag__MOs_with_DSU.cpp) | ShahjalalShohag/code-library | multi | also: disjoint-set-union | [Data Structures/MOs with DSU.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/MOs%20with%20DSU.cpp) |
| [other/bqi343__Mo__15.1_.h](other/bqi343__Mo__15.1_.h) | bqi343/cp-notebook | specialized: offline static array with frequency-count answer and odd-even block ordering |  | [Implementations/content/data-structures/1D Range Queries (9.2)/Mo (15.1).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/1D%20Range%20Queries%20(9.2)/Mo%20(15.1).h) |
| [other/brunomaletta__mo.cpp](other/brunomaletta__mo.cpp) | brunomaletta/Biblioteca | specialized: hard-wired to distinct-value counting in a range; Hilbert order by default with optional block order |  | [Codigo/Problemas/mo.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/mo.cpp) |
| [other/brunomaletta__moDsu.cpp](other/brunomaletta__moDsu.cpp) | brunomaletta/Biblioteca | multi | also: disjoint-set-union | [Codigo/Problemas/moDsu.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/moDsu.cpp) |
| [other/indy256__MosAlgorithm.java](other/indy256__MosAlgorithm.java) | indy256/codelibrary | specialized: distinct-value counting only; 1-based indices; fixed value domain up to 1,000,001 |  | [java/structures/MosAlgorithm.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/structures/MosAlgorithm.java) |
| [other/kmyk__mo_algorithm.hpp](other/kmyk__mo_algorithm.hpp) | kmyk/competitive-programming-library | general |  | [utils/mo_algorithm.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/utils/mo_algorithm.hpp) |
| [other/ngthanhtrung23__MoAlgorithm.h](other/ngthanhtrung23__MoAlgorithm.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DataStructure/Mo/MoAlgorithm.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/Mo/MoAlgorithm.h) |
