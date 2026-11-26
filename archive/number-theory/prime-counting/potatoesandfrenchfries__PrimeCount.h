// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/PrimeCount.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: Lucy\_Hedgehog (Project Euler 10 forum), cp-algorithms "Meissel-Lehmer"-style sieve
 * Description: $\pi(n)$, the number of primes $\le n$, by sieving only the values $\lfloor n/i \rfloor$.
 * Replace the counts by sums ($\sum$ of $i$ or $i^2$ over primes) to get prime sums, since
 * "$f(i)$ completely multiplicative" is all it needs.
 * $\pi(10^9)=50847534$, $\pi(10^{10})=455052511$, $\pi(10^{11})=4118054813$, $\pi(10^{12})=37607912018$.
 * Time: O(n^{3/4}), under a second even for $10^{12}$
 * Status: stress-tested
 */
#pragma once

ll primeCount(ll n) {
	if (n < 2) return 0;
	ll r = (ll)sqrtl((long double)n);
	while (r*r > n) r--;
	while ((r+1)*(r+1) <= n) r++;
	vector<ll> lo(r+1), hi(r+1); // lo[i]=cnt(i), hi[i]=cnt(n/i)
	rep(i,1,r+1) lo[i] = i-1, hi[i] = n/i - 1;
	for (ll p = 2; p <= r; p++) if (lo[p] != lo[p-1]) {
		ll pc = lo[p-1], p2 = p*p;
		for (ll i = 1; i <= min(r, n/p2); i++) {
			ll d = i*p;
			hi[i] -= (d <= r ? hi[d] : lo[n/d]) - pc;
		}
		for (ll i = r; i >= p2; i--) lo[i] -= lo[i/p] - pc;
	}
	return hi[1];
}
