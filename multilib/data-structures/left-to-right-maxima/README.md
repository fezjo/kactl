# left-to-right-maxima

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts how many left-to-right maxima (records) occur in a subarray [l, r), i.e. elements greater than all preceding ones in the range. Use it for range record-count queries: it builds a monotonic-stack parent forest with node depths and answers each query in O(1) after O(n log n) preprocessing via an RMQ sparse table.

Also called: left to right maxima, LTR maxima, record highs, number of records, range record count, prefix maxima count

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/kmyk__left_to_right_maxima.hpp](other/kmyk__left_to_right_maxima.hpp) | kmyk/competitive-programming-library | specialized: range count of left-to-right maxima over ordered values (template comparator), O(n log n) preprocessing and O(1) per query |  | [utils/left_to_right_maxima.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/utils/left_to_right_maxima.hpp) |
