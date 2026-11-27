# rope

data-structures · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A rope is a tree-backed sequence/string data structure supporting insertion, deletion, substring extraction and indexed access in roughly O(log N) per operation. Use it when you need efficient edits and random access on a long sequence; these examples use the GNU/PBDS __gnu_cxx::rope implementation.

Also called: gnu rope, pbds rope, __gnu_cxx::rope, persistent string, rope sequence, piece table

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__Rope.h](other/bqi343__Rope.h) | bqi343/cp-notebook | general |  | [Implementations/content/data-structures/STL (5)/Rope.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/STL%20(5)/Rope.h) |
| [other/sharaelong__Rope.h](other/sharaelong__Rope.h) | sharaelong/kactl (adds an algorithm kactl lacks) | general |  | [content/data-structures/Rope.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/data-structures/Rope.h) |
