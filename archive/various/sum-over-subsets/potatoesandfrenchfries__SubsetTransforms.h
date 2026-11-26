// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/SubsetTransforms.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore (SOS DP); Bj\"orklund et al. (subset convolution)
 * Description: Sum over subsets. \texttt{sosSub(f)}: \texttt{f[S] = } $\sum_{T\subseteq S}$ \texttt{f[T]};
 * \texttt{sosSub(f, true)} inverts it (M\"obius). \texttt{sosSuper}: the same over supersets.
 * \texttt{subsetConv(a, b)}: $c[S]=\sum_{T\subseteq S} a[T]\,b[S\setminus T]$ (disjoint union; the OR
 * convolution in \texttt{FastSubsetTransform.h} allows overlap). Sizes are $2^n$; values must fit in \texttt{ll}.
 * Time: O(2^n n) for SOS, O(2^n n^2) for subsetConv
 * Memory: O(2^n n) for subsetConv
 * Status: stress-tested
 */
#pragma once

void sosSub(vector<ll>& f, bool inv = false) {
	for (int i = 1; i < sz(f); i <<= 1) rep(S,0,sz(f)) if (S & i)
		f[S] += inv ? -f[S ^ i] : f[S ^ i];
}
void sosSuper(vector<ll>& f, bool inv = false) {
	for (int i = 1; i < sz(f); i <<= 1) rep(S,0,sz(f)) if (!(S & i))
		f[S] += inv ? -f[S | i] : f[S | i];
}
vector<ll> subsetConv(const vector<ll>& a, const vector<ll>& b) {
	int n = __builtin_ctz(sz(a)), N = 1 << n;
	vector<vector<ll>> A(n + 1, vector<ll>(N)), B = A, C = A;
	rep(S,0,N) A[__builtin_popcount(S)][S] = a[S], B[__builtin_popcount(S)][S] = b[S];
	rep(k,0,n+1) sosSub(A[k]), sosSub(B[k]);
	rep(i,0,n+1) rep(j,0,i+1) rep(S,0,N) C[i][S] += A[j][S] * B[i-j][S];
	vector<ll> c(N);
	rep(k,0,n+1) sosSub(C[k], true);
	rep(S,0,N) c[S] = C[__builtin_popcount(S)][S];
	return c;
}
