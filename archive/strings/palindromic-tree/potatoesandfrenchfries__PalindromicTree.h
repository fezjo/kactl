// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/PalindromicTree.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: Rubinchik \& Shur, "EERTREE"; cp-algorithms-style folklore
 * Description: Palindromic tree. Node $0$ has length $-1$, node $1$ has length $0$, every other node is
 * a distinct palindromic substring (at most $n$ of them). \texttt{add(c)} appends a letter and
 * returns the node of the longest palindromic suffix. \texttt{link[v]} is the longest proper
 * palindromic suffix of $v$. After all \texttt{add}s call \texttt{propagate()}: then
 * \texttt{occ[v]} is the number of occurrences of $v$ in the string.
 * Number of distinct palindromes is \texttt{sz(len)-2}; palindromic substrings with multiplicity
 * is \texttt{sum of occ}.
 * Time: O(n) amortised
 * Memory: O(26n)
 * Status: stress-tested
 */
#pragma once

struct Eertree {
	vi len{-1, 0}, link{0, 0}, occ{0, 0};
	vector<array<int, 26>> to = vector<array<int, 26>>(2);
	string s; int last = 1;
	int add(char ch) {
		int c = ch - 'a', i = sz(s); s += ch;
		auto ok = [&](int v) { int j = i - len[v] - 1; return j >= 0 && s[j] == ch; };
		int v = last;
		while (!ok(v)) v = link[v];
		if (!to[v][c]) {
			int u = sz(len);
			len.push_back(len[v] + 2); occ.push_back(0); to.emplace_back();
			if (len[u] == 1) link.push_back(1);
			else {
				int w = link[v];
				while (!ok(w)) w = link[w];
				link.push_back(to[w][c]);
			}
			to[v][c] = u;
		}
		last = to[v][c]; occ[last]++;
		return last;
	}
	void propagate() { for (int v = sz(len)-1; v >= 2; v--) occ[link[v]] += occ[v]; }
};
