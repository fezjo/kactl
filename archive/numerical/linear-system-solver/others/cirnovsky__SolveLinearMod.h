// Source: https://github.com/cirnovsky/acmlib/blob/cdb8792f2dfbe754c79b8c434d5573a0b29fd6e2/content/numerical/SolveLinearMod.h
/**
 * Author: cirnovsky
 * Date: 2026-09-20
 * License: CC0
 * Source: folklore
 * Description: Gauss-Jordan elimination modulo a prime. Solves $A * x = b$ with all
 *  entries in $[0, mod)$. Returns rank, or -1 if no solutions; if there are multiple
 *  solutions (rank < m), the one with all free variables zero is returned.
 *  Afterwards $A$ is in reduced row echelon form with pivot columns \texttt{piv}: for a
 *  free column $f$, setting $x_f = 1$, $x_{piv_i} = -A_{i,f}$ gives a null space basis vector.
 * Time: O(nm \min(n, m))
 * Status: stress-tested
 */
#pragma once

#include "../number-theory/ModPow.h"

typedef vector<ll> vl;
int solveLinearMod(vector<vl>& A, vl& b, vl& x) {
	int n = sz(A), m = sz(x), rank = 0;
	vi piv;
	rep(c,0,m) {
		int r = rank;
		while (r < n && !A[r][c]) r++;
		if (r == n) continue;
		swap(A[r], A[rank]); swap(b[r], b[rank]);
		ll inv = modpow(A[rank][c], mod - 2);
		rep(k,c,m) A[rank][k] = A[rank][k] * inv % mod;
		b[rank] = b[rank] * inv % mod;
		rep(j,0,n) if (j != rank && A[j][c]) {
			ll f = mod - A[j][c];
			rep(k,c,m) A[j][k] = (A[j][k] + f*A[rank][k]) % mod;
			b[j] = (b[j] + f * b[rank]) % mod;
		}
		piv.push_back(c); rank++;
	}
	rep(i,rank,n) if (b[i]) return -1;
	x.assign(m, 0);
	rep(i,0,rank) x[piv[i]] = b[i];
	return rank;
}
