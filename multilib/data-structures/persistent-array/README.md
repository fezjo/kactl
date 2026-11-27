# persistent-array

data-structures · 3 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

A fully persistent random-access array: each update returns a new version that shares all untouched nodes with the previous one, so older versions stay readable. Use it when you need to keep or roll back to historical array states; get/set take O(log n) with trie path copying (or O(sqrt n) with sqrt-decomposition).

Also called: functional array, immutable array, versioned array, path-copying array, fully persistent array, persistent vector

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__persistent-array.hpp](NyaanNyaan__persistent-array.hpp) | NyaanNyaan/library | general |  | [data-structure/persistent-array.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/persistent-array.hpp) |
| [ei1333__persistent-array.hpp](ei1333__persistent-array.hpp) | ei1333/library | general |  | [structure/others/persistent-array.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/others/persistent-array.hpp) |
| [maspypy__dynamic_array.hpp](maspypy__dynamic_array.hpp) | maspypy/library | general |  | [ds/dynamic_array.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/dynamic_array.hpp) |
| [other/ShahjalalShohag__Persistent_Array.cpp](other/ShahjalalShohag__Persistent_Array.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: persistent-queue | [Data Structures/Persistent Array.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Persistent%20Array.cpp) |
| [other/ShahjalalShohag__Persistent_Queue.cpp](other/ShahjalalShohag__Persistent_Queue.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: persistent-queue | [Data Structures/Persistent Queue.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Persistent%20Queue.cpp) |
| [other/kmyk__persistent-array.inc.cpp](other/kmyk__persistent-array.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/persistent-array.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/persistent-array.inc.cpp) |
| [other/ngthanhtrung23__PersistentArray.h](other/ngthanhtrung23__PersistentArray.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DataStructure/PersistentArray.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/PersistentArray.h) |
| [other/spaghetti-source__persistent_array.cc](other/spaghetti-source__persistent_array.cc) | spaghetti-source/algorithm | general |  | [data_structure/persistent_array.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/persistent_array.cc) |
