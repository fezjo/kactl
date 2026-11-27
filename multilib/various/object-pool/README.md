# object-pool

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A fixed-capacity object pool backed by a preallocated vector and a stack of free indices, giving O(1) allocate and free while clear() rebuilds the free list. Use it to avoid repeated heap allocation when many small objects are created and destroyed.

Also called: memory-pool, pool-allocator, free-list, freelist, allocator, object-pool-allocator

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__vector-pool.hpp](ei1333__vector-pool.hpp) | ei1333/library | general |  | [other/vector-pool.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/vector-pool.hpp) |
