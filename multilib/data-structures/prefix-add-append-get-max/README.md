# prefix-add-append-get-max

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Maintains a sequence supporting append, adding a nonnegative value to a prefix [0,i), and querying the global maximum, using union-find to merge adjacent runs whose stored increments are exhausted. Useful for online prefix-increment/max problems; all operations are amortized near-constant time, O(alpha(n)).

Also called: prefix-add-max, monotonic-stack-range-add, monotone-stack, append-prefix-add-max, range-add-prefix-maximum, prefix-increment-get-max

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__prefix_add_append_get_max.hpp](maspypy__prefix_add_append_get_max.hpp) | maspypy/library | specialized: prefix additions must be nonnegative; appends must be sequential from index 0; integer values |  | [ds/monotone/prefix_add_append_get_max.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/monotone/prefix_add_append_get_max.hpp) |
