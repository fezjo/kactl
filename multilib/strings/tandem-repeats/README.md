# tandem-repeats

strings · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Finds all tandem repeats (square factors XX, i.e. two adjacent equal substrings) in a string using the Main–Lorentz divide-and-conquer scheme with Z-functions. Reports each occurrence once as an interval/run in O(n log n) time and O(n) space; use it to enumerate repetition centers or longest repeats in linearithmic time.

Also called: main-lorentz, square-factors, finding-repetitions, repetitions, squares, adjacent-repeats

| file | source | scope | notes | original |
|---|---|---|---|---|
| [MainLorentz.h](MainLorentz.h) | kth/kactl | general |  | [content/strings/MainLorentz.h](../../../content/strings/MainLorentz.h) |
| [other/bqi343__tandemRepeats_old.h](other/bqi343__tandemRepeats_old.h) | bqi343/cp-notebook | general |  | [Implementations/content/strings (14)/Light/tandemRepeats_old.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/strings%20(14)/Light/tandemRepeats_old.h) |
| [other/indy256__tandem_repeats.cpp](other/indy256__tandem_repeats.cpp) | indy256/codelibrary | general |  | [cpp/strings/tandem_repeats.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/strings/tandem_repeats.cpp) |
| [other/ngthanhtrung23__maine_lorentz.h](other/ngthanhtrung23__maine_lorentz.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [String/maine_lorentz.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/String/maine_lorentz.h) |
