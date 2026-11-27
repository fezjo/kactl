// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/numerical/PolyOps.h
/**
 * Author: Kanish H R
 * Date: 2026-10-13
 * License: CC0
 * Source: folklore (Newton's method on power series)
 * Description: Power series modulo $x^n$ over the NTT prime. All results have exactly $n$ coefficients.
 * \texttt{polyInv}: $1/a$, needs $a[0] \ne 0$. \texttt{polyLog}: $\ln a$, needs $a[0]=1$.
 * \texttt{polyExp}: $e^a$, needs $a[0]=0$.
 * Time: O(N \log N), \texttt{polyExp} has a constant of about 20 convolutions
 * Status: stress-tested
 */
#pragma once

#include "NumberTheoreticTransform.h"

vl polyInv(const vl& a, int n) {
	vl b = {modpow(a[0], mod - 2)};
	for (int k = 1; k < n; k *= 2) {
		vl t = conv(b, vl(a.begin(), a.begin() + min(sz(a), 2*k)));
		t.resize(2*k);
		for (ll& x : t) x = (mod - x) % mod;
		t[0] = (t[0] + 2) % mod;
		b = conv(b, t), b.resize(2*k);
	}
	b.resize(n); return b;
}
vl polyLog(const vl& a, int n) {
	vl d(max(n - 1, 0)), r;
	rep(i,1,min(sz(a), n)) d[i-1] = a[i] * i % mod;
	r = conv(d, polyInv(a, n)), r.resize(n);
	vl iv(n + 1, 1);
	rep(i,2,n) iv[i] = (mod - mod / i * iv[mod % i] % mod) % mod;
	for (int i = n - 1; i > 0; i--) r[i] = r[i-1] * iv[i] % mod;
	r[0] = 0; return r;
}
vl polyExp(const vl& a, int n) {
	vl b = {1};
	for (int k = 1; k < n; k *= 2) {
		vl l = polyLog(b, 2*k);
		rep(i,0,2*k)
			l[i] = ((i < sz(a) ? a[i] : 0) - l[i] + (i == 0) + mod) % mod;
		b = conv(b, l), b.resize(2*k);
	}
	b.resize(n); return b;
}
