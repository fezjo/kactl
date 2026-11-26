// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/LetterPositions.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Position lists per letter. \texttt{nxt(i,c)}: first index $\ge i$ holding letter \texttt{c}, or $n$.
 * \texttt{isSubseq(t)}: is \texttt{t} a subsequence of \texttt{s}? Useful for many subsequence queries
 * against one long string (also: binary search the count of \texttt{c} in a range with \texttt{upper\_bound}).
 * Time: O(n) build, O(\log n) per step
 * Status: stress-tested
 */
#pragma once

struct LetterPos {
	vi p[26]; int n;
	LetterPos(const string& s) : n(sz(s)) { rep(i,0,n) p[s[i] - 'a'].push_back(i); }
	int nxt(int i, char c) const {
		const vi& v = p[c - 'a'];
		auto it = lower_bound(all(v), i);
		return it == v.end() ? n : *it;
	}
	bool isSubseq(const string& t) const {
		int i = 0;
		for (char c : t) { i = nxt(i, c); if (i == n) return false; i++; }
		return true;
	}
};
