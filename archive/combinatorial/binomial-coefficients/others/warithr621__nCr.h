// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/combinatorial/nCr.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-05
 * License: CC0
 * Source: folklore
 * Description: Binomial coefficients modulo a prime larger than NF.
 *  Call initC() once before using C.
 * Time: $O(NF)$ for initC, $O(1)$ per query.
 * Status: stress-tested
 */
#pragma once

#include "../number-theory/ModPow.h"

const int NF = 1000001;
ll fa[NF], ifa[NF];
void initC() {
	fa[0] = 1;
	rep(i,1,NF) fa[i] = fa[i-1] * i % mod;
	ifa[NF-1] = modpow(fa[NF-1], mod - 2);
	for (int i = NF-1; i > 0; i--) ifa[i-1] = ifa[i] * i % mod;
}
ll C(int n, int k) {
	if (k < 0 || k > n) return 0;
	return fa[n] * ifa[k] % mod * ifa[n-k] % mod;
}
