# garsia-wachs-algorithm

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

The Garsia-Wachs algorithm builds an optimal order-preserving (alphabetic) binary tree from a sequence of leaf weights, minimizing the weighted external path length (equivalently, the cost of repeatedly merging adjacent weights). Use it when leaf order must be preserved, which Huffman coding does not guarantee; it runs in O(n log n) using a priority queue, and this implementation returns only the minimum cost rather than the tree itself.

Also called: Garsia-Wachs, Hu-Tucker algorithm, optimal alphabetic tree, optimal alphabetic binary tree, optimal merge pattern, optimal binary search tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__optimalbinarytree.cpp](beet-aizu__optimalbinarytree.cpp) | beet-aizu/library | general |  | [algorithm/optimalbinarytree.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/algorithm/optimalbinarytree.cpp) |
