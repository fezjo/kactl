# queue

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A minimal FIFO queue backed by a vector, providing push, front, pop, size/empty and clear in amortized O(1) time. Use it as a lightweight internal queue (e.g. for BFS) when popped elements do not need their memory reclaimed until clear() is called.

Also called: fifo, fifo queue, simple queue, vector queue, bfs queue

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__internal_queue.hpp](NyaanNyaan__internal_queue.hpp) | NyaanNyaan/library | general |  | [atcoder/internal_queue.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/atcoder/internal_queue.hpp) |
