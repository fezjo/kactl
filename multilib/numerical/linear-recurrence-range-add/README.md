# linear-recurrence-range-add

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Supports adding shifted copies of an order-k linear recurrence sequence to ranges [l, r) and then recovering the accumulated sequence, by recording add/sub events at range endpoints and unfolding them through the recurrence. Use when many range updates of the same recurrence must be collapsed; runs in O(n*k) time over n positions with a generic type T (no modulus needed).

Also called: linear recurrence with range updates, add recursive sequence, range add linear recurrence, linear recurrence sequence, recursive sequence, LRS

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__recursivesequence.cpp](beet-aizu__recursivesequence.cpp) | beet-aizu/library | specialized: linear recurrences of fixed order k with range-add queries; generic T, no modulus assumption |  | [polynomial/recursivesequence.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/polynomial/recursivesequence.cpp) |
