# persistent-queue

data-structures · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A fully persistent FIFO queue: push and pop applied to any version return a new version, leaving all earlier versions intact and usable. Use when several historical queue states must coexist or branch; operations run in O(log n) (some variants achieve O(1) push and O(log n) pop).

Also called: persistent-fifo-queue, fully-persistent-queue, persistent-fifo, functional-queue, versioned-queue, branching-queue

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__persistent-queue.hpp](NyaanNyaan__persistent-queue.hpp) | NyaanNyaan/library | general |  | [data-structure/persistent-queue.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/persistent-queue.hpp) |
| [other/ShahjalalShohag__Persistent_Array.cpp](other/ShahjalalShohag__Persistent_Array.cpp) | ShahjalalShohag/code-library | multi | also: persistent-array | [Data Structures/Persistent Array.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Persistent%20Array.cpp) |
| [other/ShahjalalShohag__Persistent_Queue.cpp](other/ShahjalalShohag__Persistent_Queue.cpp) | ShahjalalShohag/code-library | multi | also: persistent-array | [Data Structures/Persistent Queue.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Persistent%20Queue.cpp) |
