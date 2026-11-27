# fibonacci-heap

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A priority queue data structure built from a collection of heap-ordered trees that supports insert and decrease-key in amortized O(1) time and delete-min/pop in amortized O(log n) time via lazy consolidation and cascading cuts. Use it for algorithms that perform many decrease-key operations, such as Dijkstra or Prim on dense graphs.

Also called: fib-heap, fibonacci priority queue, decrease-key heap, amortized priority queue, fibonacci pq

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__fibonacchi-heap.hpp](ei1333__fibonacchi-heap.hpp) | ei1333/library | general |  | [structure/heap/fibonacchi-heap.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/heap/fibonacchi-heap.hpp) |
