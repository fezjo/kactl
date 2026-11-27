# huffman-coding

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Huffman coding constructs an optimal binary prefix code by repeatedly merging the two smallest symbol weights with a min-heap. Use it for lossless data compression or finding minimum-cost codeword lengths; it runs in O(n log n).

Also called: huffman, huffman code, huffman tree, optimal prefix code, prefix coding, minimum redundancy code

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/potatoesandfrenchfries__Huffman.h](other/potatoesandfrenchfries__Huffman.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: returns only codeword lengths/depths from long long frequencies; codewords are not constructed |  | [content/appendix/Huffman.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Huffman.h) |
