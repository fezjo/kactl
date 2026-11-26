// Source: https://github.com/IvanRenison/kactlpp/blob/37f297f4f5ab0bdff19a6067c9b88cbaf7f78df7/content/number-theory/PrecomputeInverses.h
/**
 * Author: Simon Lindholm
 * Date: 2016-07-24
 * License: CC0
 * Source: Russian page
 * Description: Pre-computation of modular inverses. Assumes LIM $\le$ mod and that mod is a prime.
 * Status: Works
 */
#pragma once

constexpr ll mod = 1e9+7, LIM = 2e5;
array<ll, LIM> inv;
void initInv() {
	inv[1] = 1;
	fore(i,2,LIM) inv[i] = mod - mod / i * inv[mod % i] % mod;
}
