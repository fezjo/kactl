# persistent-implicit-treap

data-structures · 1 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

A fully persistent implicit (index-ordered) treap that stores a sequence and keeps every version immutable via path-copying; split, join/merge, insert, erase and range operations take expected O(log n) time. Use it when many versions of a sequence must coexist, such as undo/rollback or functional sequence updates.

Also called: persistent rope, persistent treap, functional treap, path-copying treap, persistent sequence, persistent RBST

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__persistent.cpp](beet-aizu__persistent.cpp) | beet-aizu/library | general |  | [bbst/rbst/impl/persistent.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/bbst/rbst/impl/persistent.cpp) |
| [other/ShahjalalShohag__Treap_persistent.cpp](other/ShahjalalShohag__Treap_persistent.cpp) | ShahjalalShohag/code-library | specialized: integer/character values and subtree sizes only; persistent versions indexed by an array |  | [Data Structures/Treap persistent.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Treap%20persistent.cpp) |
| [other/brunomaletta__treapPersistent.cpp](other/brunomaletta__treapPersistent.cpp) | brunomaletta/Biblioteca | specialized: sequence join/split only, with subtree sum modulo a fixed MOD |  | [Codigo/Estruturas/treapPersistent.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/treapPersistent.cpp) |
| [other/kmyk__persistent-randomized-binary-search-tree.inc.cpp](other/kmyk__persistent-randomized-binary-search-tree.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/persistent-randomized-binary-search-tree.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/persistent-randomized-binary-search-tree.inc.cpp) |
| [other/spaghetti-source__persistent_rope.cc](other/spaghetti-source__persistent_rope.cc) | spaghetti-source/algorithm | specialized: stores char elements only; built from C strings; persistence returns new ropes |  | [data_structure/persistent_rope.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/persistent_rope.cc) |
