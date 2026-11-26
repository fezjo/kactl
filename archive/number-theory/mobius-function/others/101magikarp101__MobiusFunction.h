// Source: https://github.com/101magikarp101/karpl/blob/20b020b72b7b110d35e220212ce5e54e4f9f3f27/content/number-theory/MobiusFunction.h
/**
 * Author: KACTL
 * License: CC0
 * Description: Sieve for the Möbius function.
 * Usage: vi mu = mobius(VALMAX); // Computes mu[0..VALMAX).
 * Time: O(N log N)
 * Status: tested against definition
 */
#pragma once
// n: exclusive limit; returns mu[0..n). Requires n >= 2.
vi mobius(int n) {
	vi mu(n);
	mu[1] = -1;
	rep(i, 1, n) if (mu[i]) {
		mu[i] = -mu[i];
		for (int j = 2*i; j < n; j += i) mu[j] += mu[i];
	}
	return mu;
}
