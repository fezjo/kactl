// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/DPClassics.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Classic DP templates.
 * \texttt{coinWays}: number of multisets of coins summing to \texttt{T} (mod \texttt{mod}); loop coins outermost so order does not matter.
 * \texttt{minCoins}: fewest coins summing to \texttt{T}, or -1.
 * \texttt{lcs}: longest common subsequence. \texttt{lps}: longest palindromic subsequence.
 * \texttt{mergeCost}: interval DP, cheapest way to merge a row of piles into one when merging two adjacent
 * piles costs their total size ($O(n^3)$; Knuth optimisation gives $O(n^2)$, Hu--Tucker $O(n \log n)$).
 * Time: O(nT), O(nT), O(nm), O(n^2), O(n^3)
 * Status: stress-tested
 */
#pragma once

ll coinWays(const vi& c, int T, ll mod) {
	vector<ll> d(T + 1); d[0] = 1;
	for (int x : c) rep(i,x,T+1) d[i] = (d[i] + d[i-x]) % mod;
	return d[T];
}

int minCoins(const vi& c, int T) {
	vi d(T + 1, INT_MAX); d[0] = 0;
	rep(i,1,T+1) for (int x : c) if (x <= i && d[i-x] < INT_MAX) d[i] = min(d[i], d[i-x] + 1);
	return d[T] == INT_MAX ? -1 : d[T];
}

int lcs(const string& a, const string& b) {
	vector<vi> d(sz(a) + 1, vi(sz(b) + 1));
	rep(i,0,sz(a)) rep(j,0,sz(b))
		d[i+1][j+1] = a[i] == b[j] ? d[i][j] + 1 : max(d[i][j+1], d[i+1][j]);
	return d[sz(a)][sz(b)];
}

int lps(const string& s) {
	int n = sz(s); vector<vi> d(n + 2, vi(n + 2));
	for (int i = n - 1; i >= 0; i--) {
		d[i][i+1] = 1;
		rep(j,i+2,n+1)
			d[i][j] = s[i] == s[j-1] ? d[i+1][j-1] + 2 : max(d[i+1][j], d[i][j-1]);
	}
	return d[0][n];
}

ll mergeCost(const vi& a) {
	int n = sz(a); vector<ll> p(n + 1);
	rep(i,0,n) p[i+1] = p[i] + a[i];
	vector<vector<ll>> d(n + 1, vector<ll>(n + 1));
	rep(len,2,n+1) rep(i,0,n-len+1) {
		int j = i + len; d[i][j] = LLONG_MAX;
		rep(k,i+1,j) d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
		d[i][j] += p[j] - p[i];
	}
	return d[0][n];
}
