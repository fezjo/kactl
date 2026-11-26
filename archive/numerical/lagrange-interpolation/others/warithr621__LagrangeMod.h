// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/numerical/LagrangeMod.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-06
 * License: CC0
 * Source: folklore
 * Description: Given $y_i = f(i)$ for $i = 0 \dots n-1$, where $f$ is a polynomial
 * of degree less than $n$, returns $f(x) \bmod p$. E.g. $\sum_{i=1}^x i^k$ has degree $k+1$.
 * Time: O(n \log p)
 * Status: stress-tested
 */
#pragma once

#include "../number-theory/ModPow.h"

ll lagrange(vector<ll>& y, ll x) {
	int n = sz(y); x %= mod; ll r = 0;
	vector<ll> L(n + 1, 1), R(n + 1, 1), f(n, 1);
	rep(i,0,n) L[i+1] = L[i] * ((x - i + mod) % mod) % mod;
	for (int i = n; i--;)
		R[i] = R[i+1] * ((x - i + mod) % mod) % mod;
	rep(i,1,n) f[i] = f[i-1] * i % mod;
	rep(i,0,n) {
		ll t = y[i] * L[i] % mod * R[i+1] % mod *
			modpow(f[i] * f[n-1-i] % mod, mod - 2) % mod;
		r = (r + ((n - 1 - i) & 1 ? mod - t : t)) % mod;
	}
	return r;
}
