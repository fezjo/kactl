# split-merge-set

data-structures · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

A dynamic binary trie (sparse segment tree) over a bounded integer universe supporting insert, erase, counting, order statistics and split/merge of sets in O(log U) time. Use when you need a set that can be split by key or rank and melded with others; a lazy variant also supports range flip/complement.

Also called: mergeable-set, binary-trie, dynamic-binary-trie, sparse-segment-tree, order-statistic-tree, mergable-set

| file | source | scope | notes | original |
|---|---|---|---|---|
| [MisofTree.h](MisofTree.h) | this repo | specialized: fixed 15-bit integer universe (BITS=15); multiset with only insert, erase and k-th smallest |  | [content/my/MisofTree.h](../../../content/my/MisofTree.h) |
| [other/brunomaletta__splitMergeSet.cpp](other/brunomaletta__splitMergeSet.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Estruturas/splitMergeSet.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/splitMergeSet.cpp) |
| [other/brunomaletta__splitMergeSetLazy.cpp](other/brunomaletta__splitMergeSetLazy.cpp) | brunomaletta/Biblioteca | specialized: binary 0/1 membership with lazy range complement, no multiplicities |  | [Codigo/Estruturas/splitMergeSetLazy.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/splitMergeSetLazy.cpp) |
| [other/dacin21__mergable_set.cpp](other/dacin21__mergable_set.cpp) | dacin21/dacin21_codebook | general |  | [trees/mergable_set.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/trees/mergable_set.cpp) |
