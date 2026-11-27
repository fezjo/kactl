# inverse-burrows-wheeler-transform

strings · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Reconstructs the original string from its Burrows-Wheeler transform (which must include the trailing sentinel) by stably sorting the last-column characters and following the resulting next-pointer permutation from the sentinel, in O(N log N) time. Use it to decode BWT-compressed data or solve string-reconstruction problems such as CSES Burrows-Wheeler Transform.

Also called: inverse BWT, inverse-bwt, BWT inversion, reverse Burrows-Wheeler transform, BWT decode, burrows-wheeler-transform

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__ReverseBW__14.4_.h](other/bqi343__ReverseBW__14.4_.h) | bqi343/cp-notebook | specialized: inverse transform only; requires the trailing sentinel character used by the transform |  | [Implementations/content/strings (14)/Light/ReverseBW (14.4).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/strings%20(14)/Light/ReverseBW%20(14.4).h) |
