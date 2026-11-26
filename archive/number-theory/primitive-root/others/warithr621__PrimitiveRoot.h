// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/number-theory/PrimitiveRoot.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-06
 * License: CC0
 * Source: https://cp-algorithms.com/algebra/primitive-root.html
 * Description: Smallest primitive root $g$ modulo a prime $p$, i.e. $g^k$ takes
 * every value $1 \dots p-1$. Use \texttt{Factor.h} to factor $p-1$ if $p$ is large.
 * For $x^k \equiv a$, write $x = g^y$ and solve $g^{ky} \equiv a$ with \texttt{ModLog}.
 * Time: O(\sqrt p + \text{answer} \cdot \log^2 p)
 * Status: stress-tested
 */
#pragma once

#include "ModMulLL.h"

ull primitiveRoot(ull p) {
	vector<ull> f; ull n = p - 1;
	for (ull i = 2; i * i <= n; i++) if (n % i == 0) {
		f.push_back(i);
		while (n % i == 0) n /= i;
	}
	if (n > 1) f.push_back(n);
	for (ull g = 1;; g++) {
		bool ok = 1;
		for (ull q : f) ok &= modpow(g, (p - 1) / q, p) != 1;
		if (ok) return g;
	}
}
