# offline-range-union

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Offline data structure that batch-processes range-union queries: merge(a, b, len) unites a+k with b+k for every k < len, and exec() returns the resulting union-find. Merges are applied longest-first and pairs already connected are dropped, giving O((n+Q) α(n)) total time.

Also called: range-union, static-range-union, range-union-dsu, offline-range-dsu, batch-range-union, range-union-find-offline

| file | source | scope | notes | original |
|---|---|---|---|---|
| [OfflineRangeUnion.h](OfflineRangeUnion.h) | this repo | general |  | [content/my/OfflineRangeUnion.h](../../../content/my/OfflineRangeUnion.h) |
