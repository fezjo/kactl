# rader-ntt

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Rader's algorithm computes an NTT/DFT of prime length p by permuting the input by powers of a primitive root and reducing the transform to a cyclic convolution of length p-1, evaluated with an arbitrary-length NTT. Use it when the transform length is a prime that the usual power-of-two NTT cannot handle; it runs in O(p log p) time via the inner convolution with O(p) memory.

Also called: Rader's algorithm, rader-fft, Rader FFT, prime-length NTT, prime-size DFT via convolution, Rader convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__rader-ntt.hpp](NyaanNyaan__rader-ntt.hpp) | NyaanNyaan/library | specialized: prime modulus and prime transform length p with a constexpr primitive root; relies on an arbitrary-length NTT for the resulting convolution |  | [ntt/rader-ntt.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/ntt/rader-ntt.hpp) |
