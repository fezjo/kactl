# grundy-number

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the Sprague-Grundy value (nimber) of every vertex in a finite directed acyclic impartial game graph, where a vertex's value is the mex of its successors' values; use it to decide winning/losing positions and combine subgames by XOR. It topologically sorts the graph and computes each mex over successors, giving O(V+E) time with a timestamped mex array.

Also called: sprague-grundy, nimber, mex, nim-value, sg-number, game-theory

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__grundy-number.hpp](NyaanNyaan__grundy-number.hpp) | NyaanNyaan/library | general |  | [math/grundy-number.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/grundy-number.hpp) |
