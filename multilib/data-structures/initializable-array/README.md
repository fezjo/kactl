# initializable-array

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A templated array that emulates initializing/clearing all of its elements to a value in O(1) by recording modified indices in a chained list and using an implicit timestamp, instead of physically clearing the whole array. Use it when an algorithm repeatedly resets an array between iterations or test cases and needs O(1) init, indexed access, and set.

Also called: lazy initialization array, initialized array, timestamped array, constant-time initialization array, O(1) clear array

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__initializable_array.cc](other/spaghetti-source__initializable_array.cc) | spaghetti-source/algorithm | general |  | [data_structure/initializable_array.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/initializable_array.cc) |
