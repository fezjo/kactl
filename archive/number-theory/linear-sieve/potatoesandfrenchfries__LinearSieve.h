// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/number-theory/LinearSieve.h
/**
 * Author: Kanish H R
 * Date: 2026-10-13
 * License: CC0
 * Source: folklore
 * Description: Linear sieve. Computes the least prime factor \texttt{lp}, the Mobius function \texttt{mu},
 * Euler's \texttt{phi} and the list of primes below \texttt{LIM}. Any multiplicative $f$ can be added the same way:
 * $f(ip) = f(i)f(p)$ if $p \nmid i$, else use $f(p^k)$ from $f(i)$.
 * Factor $n <$ LIM in $O(\log n)$ by repeatedly dividing by \texttt{lp[n]}.
 * Replaces phiFunction.h (same \texttt{phi}, \texttt{LIM}).
 * Time: O(\texttt{LIM}), \texttt{LIM}=$5\cdot10^6$ $\approx$ 30 ms
 * Status: stress-tested
 */
#pragma once

const int LIM = 5000000;
int lp[LIM], mu[LIM], phi[LIM];
vi pr;
void sieve() {
	mu[1] = phi[1] = 1;
	rep(i,2,LIM) {
		if (!lp[i]) lp[i] = i, pr.push_back(i), mu[i] = -1, phi[i] = i-1;
		for (int p : pr) {
			if (p > lp[i] || (ll)i*p >= LIM) break;
			lp[i*p] = p;
			mu[i*p] = p == lp[i] ? 0 : -mu[i];
			phi[i*p] = phi[i] * (p == lp[i] ? p : p-1);
		}
	}
}
