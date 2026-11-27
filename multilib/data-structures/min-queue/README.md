# min-queue

data-structures · 0 at the top level (kactl / tier 1) · 7 in `other/` (tier 2)

A FIFO queue that also returns the minimum (or maximum) of all live elements in amortized O(1) time, built either from two stacks carrying per-element running minima or from a monotonic deque of value/count pairs. Use it for sliding-window extrema or any queue processing that needs the current extremum.

Also called: minqueue, monotonic queue, minimum queue, queue with minimum, sliding window minimum, deque minimum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/SathvikKuthuru__MonotonicQueue.h](other/SathvikKuthuru__MonotonicQueue.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | general |  | [content/data-structures/MonotonicQueue.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/data-structures/MonotonicQueue.h) |
| [other/bqi343__MinDeque__8.2_.h](other/bqi343__MinDeque__8.2_.h) | bqi343/cp-notebook | specialized: minimum queries only; requires a MOD sentinel value usable as T for the empty deque |  | [Implementations/content/data-structures/STL (5)/MinDeque (8.2).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/STL%20(5)/MinDeque%20(8.2).h) |
| [other/brunomaletta__minqueueDeque.cpp](other/brunomaletta__minqueueDeque.cpp) | brunomaletta/Biblioteca | specialized: minimum only |  | [Codigo/Estruturas/minqueueDeque.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/minqueueDeque.cpp) |
| [other/brunomaletta__minqueueStack.cpp](other/brunomaletta__minqueueStack.cpp) | brunomaletta/Biblioteca | specialized: minimum only |  | [Codigo/Estruturas/minqueueStack.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/minqueueStack.cpp) |
| [other/indy256__QueueMin.java](other/indy256__QueueMin.java) | indy256/codelibrary | specialized: int elements only; minimum query only |  | [java/structures/QueueMin.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/structures/QueueMin.java) |
| [other/indy256__queue_min.cpp](other/indy256__queue_min.cpp) | indy256/codelibrary | specialized: minimum only; requires numeric T and numeric_limits<T>::max() sentinel |  | [cpp/structures/queue_min.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/structures/queue_min.cpp) |
| [other/potatoesandfrenchfries__MonotoneQueue.h](other/potatoesandfrenchfries__MonotoneQueue.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/data-structures/MonotoneQueue.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/data-structures/MonotoneQueue.h) |
