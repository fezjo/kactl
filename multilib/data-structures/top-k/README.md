# top-k

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A data structure that tracks the K cheapest (smallest) distinct items inserted so far. It deduplicates with a fixed-size open-addressing hash table and periodically trims to the K smallest via nth_element, giving amortized expected O(1) insertion and O(K) normalization; use it to extract the top-k distinct elements from a stream.

Also called: k-smallest, k-minimum, smallest-k, top-k-distinct, k-cheapest, k-best

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__top-k.hpp](NyaanNyaan__top-k.hpp) | NyaanNyaan/library | general |  | [marathon/top-k.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/marathon/top-k.hpp) |
