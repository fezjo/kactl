// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/PrimitiveRoot.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: cp-algorithms.com/algebra/primitive-root.html
 * Description: Smallest primitive root modulo a prime $p$. $g$ is a primitive root iff
 * $g^{(p-1)/q} \neq 1$ for every prime $q \mid p-1$. Roots are plentiful (about
 * $\phi(p-1)$ of them, smallest is tiny), so just try $g=2,3,\dots$.
 * The discrete log of $a$ is then well defined: $a=g^k$ (see ModLog).
 * Time: O(\sqrt p + \log^2 p \cdot \text{tries})
 * Status: stress-tested
 */
#pragma once

ll pw(ll b, ll e, ll m) {
	ll r = 1; b %= m;
	for (; e; b = b * b % m, e /= 2) if (e & 1) r = r * b % m;
	return r;
}
ll primitiveRoot(ll p) { // p prime, p*p must fit in ll
	if (p == 2) return 1;
	vector<ll> fs; ll m = p - 1;
	for (ll i = 2; i*i <= m; i++) if (m % i == 0) {
		fs.push_back(i);
		while (m % i == 0) m /= i;
	}
	if (m > 1) fs.push_back(m);
	for (ll g = 2;; g++) {
		bool ok = true;
		for (ll q : fs) if (pw(g, (p-1)/q, p) == 1) { ok = false; break; }
		if (ok) return g;
	}
}
