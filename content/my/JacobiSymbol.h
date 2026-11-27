/**
 * Author: ecnerwala
 * Date: 2026-11-26
 * License: CC0
 * Source: https://github.com/ecnerwala/cp-book/blob/master/src/nt/jacobi.hpp
 * Description: Returns whether the Jacobi symbol $(n / m) = 1$, using binary gcd
 * (no modular exponentiation). $m > 0$ must be odd and $\gcd(n, m) = 1$.
 * For prime $m$ this tests whether $n$ is a quadratic residue mod $m$;
 * for composite $m$ it is only a necessary condition.
 * Time: O(\log m)
 * Status: stress-tested against the textbook recursive Jacobi symbol
 */
#pragma once

bool jacobiIsOne(ll n, ll m) {
	bool r = true;
	assert(m > 0 && m & 1);
	if (n < 0) { if (m & 2) r = !r; n = -n; }
	while (m > 1) {
		assert(n > 0);
		int t = __builtin_ctzll(n);
		n >>= t;
		if ((t & 1) && ((m & 7) == 3 || (m & 7) == 5)) r = !r;
		if (n < m) { // both odd: reciprocity
			if ((n & 2) && (m & 2)) r = !r;
			swap(n, m);
		}
		n -= m;
	}
	return r;
}
