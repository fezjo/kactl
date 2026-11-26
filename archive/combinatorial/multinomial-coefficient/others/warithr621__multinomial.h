// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/combinatorial/multinomial.h
/**
 * Author: Mattias de Zalenski, Fredrik Niemelä, Per Austrin, Simon Lindholm
 * Date: 2002-09-26
 * Source: Max Bennedich
 * Description: Computes $\displaystyle \binom{k_1 + \dots + k_n}{k_1, k_2, \dots, k_n} = \frac{(\sum k_i)!}{k_1!k_2!...k_n!}$.
 *  nCr computes $\binom{n}{r}$ exactly with no modulus, whenever the result fits in ll.
 * Status: Tested on kattis:lexicography
 */
#pragma once

ll multinomial(vi& v) {
	ll c = 1, m = v.empty() ? 1 : v[0];
	rep(i,1,sz(v)) rep(j,0,v[i]) c = c * ++m / (j+1);
	return c;
}

ll nCr(int n, int r) {
	if (r < 0 || r > n) return 0;
	r = min(r, n - r);
	ll c = 1;
	rep(i,1,r+1) c = ll((__int128)c * (n - r + i) / i);
	return c;
}
