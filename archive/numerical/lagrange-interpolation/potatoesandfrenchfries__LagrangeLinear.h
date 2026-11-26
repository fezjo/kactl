// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/LagrangeLinear.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Lagrange interpolation in $O(n)$ when the known points are $x=0,1,\dots,n-1$
 * (compare $O(n^2)$ \texttt{PolyInterpolate.h}). Given $y[i]=p(i)$ for a polynomial of degree $<n$, returns $p(x)$
 * modulo a prime $\texttt{mod} > n$:
 * $p(x)=\sum_i y_i \prod_{j\ne i}\frac{x-j}{i-j}$, using prefix/suffix products of $(x-j)$ and
 * $\prod_{j\ne i}(i-j)=i!\,(n-1-i)!\,(-1)^{n-1-i}$.
 * \texttt{powerSum(n,k,mod)} $=\sum_{i=0}^{n}i^k$, a polynomial of degree $k+1$ in $n$ (needs $k+2<\texttt{mod}$).
 * Time: O(n) (plus $O(n \log \texttt{mod})$ for the inverse factorials in \texttt{powerSum})
 * Status: stress-tested
 */
#pragma once

ll lagPow(ll b, ll e, ll m) { ll r = 1; for (b %= m; e; e >>= 1, b = b * b % m) if (e & 1) r = r * b % m; return r; }

ll lagrange(const vector<ll>& y, ll x, ll mod) {
	int n = sz(y); x %= mod;
	if (x < n) return y[x] % mod;
	vector<ll> pre(n + 1, 1), suf(n + 1, 1), ifa(n, 1);
	rep(i,0,n) pre[i+1] = pre[i] * ((x - i) % mod) % mod;
	for (int i = n - 1; i >= 0; i--) suf[i] = suf[i+1] * ((x - i) % mod) % mod;
	ll fa = 1; rep(i,1,n) fa = fa * i % mod;
	ifa[n-1] = lagPow(fa, mod - 2, mod);
	for (int i = n - 1; i > 0; i--) ifa[i-1] = ifa[i] * i % mod;
	ll res = 0;
	rep(i,0,n) {
		ll term = y[i] % mod * pre[i] % mod * suf[i+1] % mod * ifa[i] % mod * ifa[n-1-i] % mod;
		res = (res + ((n - 1 - i) & 1 ? mod - term : term)) % mod;
	}
	return res;
}

ll powerSum(ll n, int k, ll mod) {
	vector<ll> y(k + 2); ll s = 0;
	rep(i,0,k+2) { s = (s + lagPow(i, k, mod)) % mod; y[i] = s; }
	return lagrange(y, n, mod);
}
