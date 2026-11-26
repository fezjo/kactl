// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/BigInt.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: cp-algorithms.com/algebra/big-integer.html
 * Description: Signed arbitrary precision integer, base $10^9$. Supports \texttt{+ - *}, comparison,
 * \texttt{divSmall} (by $|m|<2^{31}$, truncates toward zero, returns remainder) and I/O via strings.
 * Big$\div$big is not included: use Python/Java, or binary search the quotient with \texttt{*} and \texttt{<}.
 * Time: $O(n)$ add/sub/divSmall, $O(nm)$ multiply
 * Status: stress-tested against \_\_int128
 */
#pragma once

typedef unsigned long long ull;

struct Big {
	static const int B = 1000000000;
	vector<int> d; bool neg = false; // little endian, no leading zeros, 0 = empty
	Big(ll v = 0) {
		neg = v < 0;
		for (ull u = neg ? -(ull)v : (ull)v; u; u /= B) d.push_back(int(u % B));
	}
	Big(const string& s) {
		int e = s[0] == '-';
		neg = e;
		for (int i = sz(s); i > e; i -= 9)
			d.push_back(stoi(s.substr(max(e, i-9), i - max(e, i-9))));
		trim();
	}
	void trim() { while (!d.empty() && !d.back()) d.pop_back(); if (d.empty()) neg = false; }
	static int cmpAbs(const Big& a, const Big& b) {
		if (sz(a.d) != sz(b.d)) return sz(a.d) < sz(b.d) ? -1 : 1;
		for (int i = sz(a.d); i--;) if (a.d[i] != b.d[i]) return a.d[i] < b.d[i] ? -1 : 1;
		return 0;
	}
	static Big addAbs(const Big& a, const Big& b) {
		Big r; ll c = 0;
		for (int i = 0; i < max(sz(a.d), sz(b.d)) || c; i++) {
			if (i < sz(a.d)) c += a.d[i];
			if (i < sz(b.d)) c += b.d[i];
			r.d.push_back(int(c % B)); c /= B;
		}
		return r;
	}
	static Big subAbs(const Big& a, const Big& b) { // |a| >= |b|
		Big r; ll c = 0;
		rep(i,0,sz(a.d)) {
			c += a.d[i] - (i < sz(b.d) ? b.d[i] : 0);
			r.d.push_back(int((c + B) % B)); c = c < 0 ? -1 : 0;
		}
		r.trim(); return r;
	}
	Big operator-() const { Big r = *this; if (!d.empty()) r.neg = !neg; return r; }
	friend Big operator+(const Big& a, const Big& b) {
		if (a.neg == b.neg) { Big r = addAbs(a, b); r.neg = a.neg; r.trim(); return r; }
		int c = cmpAbs(a, b);
		if (!c) return Big();
		Big r = c > 0 ? subAbs(a, b) : subAbs(b, a);
		r.neg = (c > 0 ? a.neg : b.neg); r.trim(); return r;
	}
	friend Big operator-(const Big& a, const Big& b) { return a + (-b); }
	friend Big operator*(const Big& a, const Big& b) {
		vector<ull> t(sz(a.d) + sz(b.d) + 1);
		rep(i,0,sz(a.d)) {
			ull c = 0;
			rep(j,0,sz(b.d)) {
				c += t[i+j] + (ull)a.d[i] * b.d[j];
				t[i+j] = c % B; c /= B;
			}
			for (int k = i + sz(b.d); c; k++) t[k] += c % B, c /= B;
		}
		Big r; for (ull x : t) r.d.push_back(int(x));
		r.neg = a.neg != b.neg; r.trim(); return r;
	}
	friend bool operator<(const Big& a, const Big& b) {
		if (a.neg != b.neg) return a.neg;
		int c = cmpAbs(a, b);
		return a.neg ? c > 0 : c < 0;
	}
	friend bool operator==(const Big& a, const Big& b) { return a.neg == b.neg && a.d == b.d; }
	ll divSmall(ll m) { // this /= m (trunc), returns remainder (sign of this)
		bool n0 = neg; ll r = 0;
		if (m < 0) m = -m, neg = !neg;
		for (int i = sz(d); i--;) { ll cur = d[i] + r * B; d[i] = int(cur / m); r = cur % m; }
		trim(); return n0 ? -r : r;
	}
	string str() const {
		if (d.empty()) return "0";
		string s = neg ? "-" : "";
		s += to_string(d.back());
		for (int i = sz(d) - 1; i--;) { string t = to_string(d[i]); s += string(9 - sz(t), '0') + t; }
		return s;
	}
};
