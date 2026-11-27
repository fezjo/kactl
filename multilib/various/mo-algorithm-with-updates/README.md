# mo-algorithm-with-updates

various · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Mo's algorithm extended with a third (time) dimension to answer offline range queries [l,r] interleaved with point updates; queries are sorted by blocks of l, r and time, and the window plus the applied-update prefix are moved with add/remove callbacks. Each pointer move is O(1) amortized, giving about O(n^(2/3)·q) total time with the usual block size n^(2/3).

Also called: mo-algorithm-with-modifications, mo-with-updates, mo-with-modifications, 3d-mo-algorithm, offline-range-queries-with-updates, mo-algorithm-3d

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__mo_3d.hpp](maspypy__mo_3d.hpp) | maspypy/library | general |  | [ds/offline_query/mo_3d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/offline_query/mo_3d.hpp) |
| [other/ShahjalalShohag__MOs_with_Update.cpp](other/ShahjalalShohag__MOs_with_Update.cpp) | ShahjalalShohag/code-library | specialized: queries ask for the smallest absent value-frequency only; fixed N=2e5, B=2500 |  | [Data Structures/MOs with Update.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/MOs%20with%20Update.cpp) |
| [other/indy256__mos_with_updates.cpp](other/indy256__mos_with_updates.cpp) | indy256/codelibrary | specialized: range distinct-count over 26 lowercase letters only; queries and updates are offline |  | [cpp/structures/mos_with_updates.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/structures/mos_with_updates.cpp) |
| [other/ngthanhtrung23__MoAlgorithmWithUpdates.h](other/ngthanhtrung23__MoAlgorithmWithUpdates.h) | ngthanhtrung23/ACM_Notebook_new | specialized: point assignment updates A(u) = val only; no range updates |  | [DataStructure/Mo/MoAlgorithmWithUpdates.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/Mo/MoAlgorithmWithUpdates.h) |
