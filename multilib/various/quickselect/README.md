# quickselect

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Quickselect finds the k-th smallest element of an array by partitioning so smaller elements precede it and larger ones follow. It runs in expected O(n) time with a random pivot, or worst-case O(n) using median-of-medians pivot selection; use it when only one order statistic is needed instead of a full O(n log n) sort.

Also called: nth-element, kth-smallest, median-of-medians, select, order-statistic, nth_element

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__NthElement.java](other/indy256__NthElement.java) | indy256/codelibrary | multi | also: median-of-medians | [java/sort/NthElement.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/sort/NthElement.java) |
