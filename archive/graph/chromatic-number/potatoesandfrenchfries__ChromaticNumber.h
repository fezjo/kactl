// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/ChromaticNumber.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: Bj\"orklund, Husfeldt, Koivisto: Set partitioning via inclusion-exclusion
 * Description: Chromatic number of a simple graph with $n \le 22$ nodes, \texttt{adj[v]} = bitmask of neighbours.
 * \texttt{ind[S]} counts independent subsets of $S$; the number of $k$-tuples of independent sets whose
 * union is everything is $\sum_S (-1)^{n-|S|} \texttt{ind}[S]^k$, which is positive iff $k$ colours suffice.
 * Computed modulo a prime, so it can (very rarely) report too large an answer.
 * Time: O(2^n n)
 * Status: stress-tested
 */
#pragma once

int chromatic(const vi& adj) {
	int n = sz(adj); const ll M = 1000000007;
	if (!n) return 0;
	vi ind(1 << n); ind[0] = 1;
	rep(S,1,1 << n) {
		int v = __builtin_ctz(S);
		ind[S] = ind[S & (S - 1)] + ind[S & ~adj[v] & ~(1 << v)];
	}
	vector<ll> pw(1 << n, 1);
	rep(k,1,n+1) {
		ll sum = 0;
		rep(S,0,1 << n) {
			pw[S] = pw[S] * ind[S] % M;
			sum += (n - __builtin_popcount(S)) & 1 ? M - pw[S] : pw[S];
		}
		if (sum % M) return k;
	}
	return n;
}
