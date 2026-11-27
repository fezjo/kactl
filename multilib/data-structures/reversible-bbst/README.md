# reversible-bbst

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A reusable mixin that adds a lazy reversal flag and monoid range-fold queries on top of any balanced binary search tree that exposes split and merge. Use it as the base for reversible sequence structures (such as reversible splay trees or ropes) needing range reverse and range aggregate queries; each split/merge-based fold or reverse costs O(log n).

Also called: reversible balanced binary search tree, reversible bbst, lazy reversal bbst, range reverse fold tree, reversible implicit tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__reversible-bbst-base.hpp](NyaanNyaan__reversible-bbst-base.hpp) | NyaanNyaan/library | general |  | [lct/reversible-bbst-base.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/lct/reversible-bbst-base.hpp) |
