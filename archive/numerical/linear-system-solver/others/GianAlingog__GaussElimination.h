// Source: https://github.com/GianAlingog/kactl/blob/8fc3d37d0b4a44bf93569c3553c51d04dc542b33/content/numerical/GaussElimination.h
/**
 * Author: UCSB TLE
 * Date: 2026-11-04
 * License: CC0
 * Source: folklore
 * Description: Solves $Ax = b$ over the reals, mod a prime $p$, or over GF(2).
 *  Input is the augmented matrix $[A \mid b]$ ($n$ rows, $m+1$ columns; for GF(2),
 *  bit $m$ of each row is $b$). status is 0 if no solution, 1 if unique, 2 if
 *  infinitely many (then free variables are set to 0). where[c] is the pivot row
 *  of column c, or -1 if c is free.
 * Usage: auto [st, rk, x, wh] = gaussMod(a, 1e9+7);
 *  gaussGF2<500>(rows, m);
 * Time: $O(nm \min(n, m))$, GF(2) is $/64$
 * Status: brute-force tested against small systems
 */
#pragma once

template<class T> struct GaussResult {
	int status, rank; // 0 impossible, 1 unique, 2 multiple
	vector<T> x;
	vector<int> where;
};

// REAL NUMBERS: double or long double
template<class T>
GaussResult<T> gaussReal(vector<vector<T>> a, T eps = (T)1e-12) {
	int n = a.size(), m = a[0].size() - 1, r = 0;
	vector<int> where(m, -1);

	for (int c = 0; c < m && r < n; c++) {
		int s = r;
		for (int i = r + 1; i < n; i++)
			if (abs(a[i][c]) > abs(a[s][c])) s = i;
		if (abs(a[s][c]) <= eps) continue;

		swap(a[s], a[r]);
		where[c] = r;

		for (int i = r + 1; i < n; i++) {
			T f = a[i][c] / a[r][c];
			a[i][c] = 0;
			for (int j = c + 1; j <= m; j++)
				a[i][j] -= f * a[r][j];
		}
		r++;
	}

	for (int i = r; i < n; i++)
		if (abs(a[i][m]) > eps) return {0, r, {}, where};

	vector<T> x(m, 0);
	for (int c = m - 1; c >= 0; c--) if (where[c] != -1) {
		T v = a[where[c]][m];
		for (int j = c + 1; j < m; j++)
			v -= a[where[c]][j] * x[j];
		x[c] = v / a[where[c]][c];
	}
	return {r == m ? 1 : 2, r, x, where};
}

// PRIME MODULUS
ll mulmod(ll a, ll b, ll p) {
	return (ll)((__int128)a * b % p);
}

ll submod(ll a, ll b, ll p) {
	return a >= b ? a - b : a + (p - b);
}

ll modpow(ll a, ll e, ll p) {
	ll res = 1;
	for (; e; e >>= 1, a = mulmod(a, a, p))
		if (e & 1) res = mulmod(res, a, p);
	return res;
}

GaussResult<ll> gaussMod(vector<vector<ll>> a, ll p) {
	int n = a.size(), m = a[0].size() - 1, r = 0;
	vector<int> where(m, -1);

	for (auto &row : a)
		for (auto &v : row) {
			v %= p;
			if (v < 0) v += p;
		}

	for (int c = 0; c < m && r < n; c++) {
		int s = r;
		while (s < n && a[s][c] == 0) s++;
		if (s == n) continue;

		swap(a[s], a[r]);
		where[c] = r;

		ll inv = modpow(a[r][c], p - 2, p);
		for (int j = c; j <= m; j++)
			a[r][j] = mulmod(a[r][j], inv, p);

		for (int i = r + 1; i < n; i++) {
			ll f = a[i][c];
			if (f == 0) continue;
			a[i][c] = 0;
			for (int j = c + 1; j <= m; j++)
				a[i][j] = submod(a[i][j], mulmod(f, a[r][j], p), p);
		}
		r++;
	}

	for (int i = r; i < n; i++)
		if (a[i][m]) return {0, r, {}, where};

	vector<ll> x(m, 0);
	for (int c = m - 1; c >= 0; c--) if (where[c] != -1) {
		ll v = a[where[c]][m];
		for (int j = c + 1; j < m; j++)
			v = submod(v, mulmod(a[where[c]][j], x[j], p), p);
		x[c] = v;
	}
	return {r == m ? 1 : 2, r, x, where};
}

// GF(2): bit m is the RHS, and m <= MAXV
template<size_t MAXV>
GaussResult<int> gaussGF2(vector<bitset<MAXV + 1>> a, int m) {
	int n = a.size(), r = 0;
	vector<int> where(m, -1);

	for (int c = 0; c < m && r < n; c++) {
		int s = r;
		while (s < n && !a[s][c]) s++;
		if (s == n) continue;

		swap(a[s], a[r]);
		where[c] = r;
		for (int i = r + 1; i < n; i++)
			if (a[i][c]) a[i] ^= a[r];
		r++;
	}

	for (int i = r; i < n; i++)
		if (a[i][m]) return {0, r, {}, where};

	bitset<MAXV + 1> known;
	vector<int> x(m, 0);

	for (int c = m - 1; c >= 0; c--) if (where[c] != -1) {
		x[c] = (int)a[where[c]][m] ^
			   (int)((a[where[c]] & known).count() & 1);
		known[c] = x[c];
	}
	return {r == m ? 1 : 2, r, x, where};
}
