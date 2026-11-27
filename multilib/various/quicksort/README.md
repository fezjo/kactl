# quicksort

various · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Randomized comparison sort that picks a uniformly random pivot and partitions the array in place (Hoare-style), running in expected O(n log n) time with O(log n) recursion space. Use when a simple, fast average-case in-place sort over an integer range or array is needed.

Also called: randomized quicksort, quick sort, Hoare quicksort, qSort, random pivot sort, in-place sort

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__QuickSort.kt](other/indy256__QuickSort.kt) | indy256/codelibrary | specialized: IntArray (integer values) only; ascending order |  | [kotlin/QuickSort.kt](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/kotlin/QuickSort.kt) |
| [other/indy256__Quicksort.java](other/indy256__Quicksort.java) | indy256/codelibrary | specialized: int arrays only; sorts a caller-specified index range in place with a random pivot |  | [java/sort/Quicksort.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/sort/Quicksort.java) |
| [other/indy256__Sort.java](other/indy256__Sort.java) | indy256/codelibrary | multi | also: merge-sort, in-place-merge-sort, heap-sort, binary-search | [java/sort/Sort.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/sort/Sort.java) |
