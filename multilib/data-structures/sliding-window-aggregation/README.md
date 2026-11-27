# sliding-window-aggregation

data-structures · 6 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

A sliding-window aggregation (SWAG) structure keeps the aggregate of all elements in a queue (or, in the deque variant, at both ends) under an associative, possibly non-invertible operation. Using two stacks that store prefix aggregates, it supports push, pop and a full-window fold in amortized O(1) time; use it for sliding-window min/max/sum-style queries.

Also called: swag, sliding-window-aggregation-queue, aggregation-queue, monoid-queue, two-stack-queue

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__slide-window-aggregation-deque.hpp](NyaanNyaan__slide-window-aggregation-deque.hpp) | NyaanNyaan/library | general |  | [data-structure/slide-window-aggregation-deque.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/slide-window-aggregation-deque.hpp) |
| [NyaanNyaan__slide-window-aggregation.hpp](NyaanNyaan__slide-window-aggregation.hpp) | NyaanNyaan/library | general |  | [data-structure/slide-window-aggregation.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/slide-window-aggregation.hpp) |
| [beet-aizu__slidingwindowaggregation.cpp](beet-aizu__slidingwindowaggregation.cpp) | beet-aizu/library | general |  | [datastructure/slidingwindowaggregation.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/slidingwindowaggregation.cpp) |
| [ei1333__deque-operate-aggregation.hpp](ei1333__deque-operate-aggregation.hpp) | ei1333/library | general |  | [structure/others/deque-operate-aggregation.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/others/deque-operate-aggregation.hpp) |
| [ei1333__queue-operate-aggregation.hpp](ei1333__queue-operate-aggregation.hpp) | ei1333/library | general |  | [structure/others/queue-operate-aggregation.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/others/queue-operate-aggregation.hpp) |
| [maspypy__sliding_window_aggregation.hpp](maspypy__sliding_window_aggregation.hpp) | maspypy/library | multi | also: sliding-window-aggregation-deque | [ds/sliding_window_aggregation.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/sliding_window_aggregation.hpp) |
| [other/ShahjalalShohag__Monotonous_Queue.cpp](other/ShahjalalShohag__Monotonous_Queue.cpp) | ShahjalalShohag/code-library | specialized: maximum only; fixed-capacity int arrays (N = 3e5) |  | [Data Structures/Monotonous Queue.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Monotonous%20Queue.cpp) |
| [other/kmyk__sliding_window_aggregation.hpp](other/kmyk__sliding_window_aggregation.hpp) | kmyk/competitive-programming-library | general |  | [data_structure/sliding_window_aggregation.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/data_structure/sliding_window_aggregation.hpp) |
| [other/potatoesandfrenchfries__AggregateQueue.h](other/potatoesandfrenchfries__AggregateQueue.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/data-structures/AggregateQueue.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/data-structures/AggregateQueue.h) |
