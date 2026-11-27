# radix-sort

various · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

LSD (least-significant-digit first) radix sort for arrays of fixed-width integers, using stable counting-sort passes over 8-bit or 16-bit digits in O(n·k/d) time — effectively linear for fixed-width keys. Use it to sort many integers faster than comparison-based O(n log n) sorts; variants handle signed keys and 32-/64-bit widths.

Also called: lsd-radix-sort, radixsort, counting-sort, bucket-sort, byte-sort, linear-sort

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__radix-sort.hpp](NyaanNyaan__radix-sort.hpp) | NyaanNyaan/library | specialized: arithmetic keys of exactly 4 or 8 bytes only; 8-bit LSD digits; separate variant sorts pairs by first component |  | [math-fast/radix-sort.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math-fast/radix-sort.hpp) |
| [other/ahsoltan__IntSort.h](other/ahsoltan__IntSort.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | specialized: unsigned int keys only; four 8-bit LSD passes; fixed global capacity N = 10,000,000 |  | [content/various/IntSort.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/various/IntSort.h) |
| [other/ngthanhtrung23__radix_sort_32bit.h](other/ngthanhtrung23__radix_sort_32bit.h) | ngthanhtrung23/ACM_Notebook_new | specialized: uint32_t keys only; exactly two 16-bit LSD passes; does not handle negatives |  | [Misc/radix_sort_32bit.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Misc/radix_sort_32bit.h) |
| [other/potatoesandfrenchfries__RadixSort.h](other/potatoesandfrenchfries__RadixSort.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: 32-bit unsigned integers only, exactly two 16-bit LSD passes; signed and 64-bit keys need manual adaptation |  | [content/appendix/RadixSort.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/RadixSort.h) |
