// Source: https://github.com/Boopwyn/kactl/blob/e72af3be44cb4c39a3cdc8fcfe71ab72aaddc917/content/number-theory/ModInverse.h
/**
 * Author: Unknown, extended by Andrew Nguyen
 * Source: folklore
 * Description: Computes modular inverses.
 *  - invPrime(a, p): modular inverse of $a \bmod p$, assuming $p$ is prime.
 *  - invGeneral(a, m): modular inverse of $a \bmod m$, assuming $\gcd(a,m)=1$.
 *    Returns -1 if inverse does not exist.
 * Time: $O(\log p)$ for prime, $O(\log m)$ for general.
 */
#pragma once

ll modpow(ll a, ll e, ll m) {
	ll r = 1;
	for (; e; e >>= 1, a = a * a % m)
		if (e & 1) r = r * a % m;
	return r;
}

ll invPrime(ll a, ll p) {
	return modpow(a, p - 2, p); // Fermat's little theorem
}

ll invGeneral(ll a, ll m) {
	ll x, y;
	ll g = euclid(a, m, x, y);
	if (g != 1) return -1; // inverse doesn't exist
	x %= m;
	if (x < 0) x += m;
	return x;
}
