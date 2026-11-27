# binary-search-real

various · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Binary search on a real interval to locate the point where a monotone predicate switches between true and false. Use it for floating-point roots, optimal thresholds or maxima; it takes O(log(range/eps)) predicate evaluations, or a fixed ~64 iterations for full double precision.

Also called: binary-search-float, float-binary-search, real-binary-search, binary-search, bisection, parametric-search

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__binary_search_real_abs_rel.hpp](maspypy__binary_search_real_abs_rel.hpp) | maspypy/library | specialized: nonnegative ok/ng endpoints; absolute or relative error target |  | [other/binary_search_real_abs_rel.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/binary_search_real_abs_rel.hpp) |
| [other/indy256__Sort.java](other/indy256__Sort.java) | indy256/codelibrary | multi | multi-purpose file, main folder: quicksort | [java/sort/Sort.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/sort/Sort.java) |
| [other/kmyk__binary_search_float.hpp](other/kmyk__binary_search_float.hpp) | kmyk/competitive-programming-library | specialized: double interval, monotone predicate, fixed iteration count, returns the right endpoint |  | [utils/binary_search_float.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/utils/binary_search_float.hpp) |
