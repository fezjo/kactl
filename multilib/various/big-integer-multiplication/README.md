# big-integer-multiplication

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Multiplies two arbitrarily large integers stored as arrays of base-10 digits by applying FFT convolution to the digit sequences and then propagating carries. Use when integer sizes make schoolbook O(n²) multiplication too slow; it runs in O(n log n) time.

Also called: bigint multiplication, FFT multiplication, large integer multiplication, fast integer multiplication, multiprecision multiplication, FFT big integer multiplication

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__FFT_slow.java](other/indy256__FFT_slow.java) | indy256/codelibrary | specialized: base-10 digit arrays; transform delegated to an external FFT class |  | [java/numeric/FFT_slow.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/numeric/FFT_slow.java) |
