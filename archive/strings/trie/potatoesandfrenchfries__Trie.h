// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Trie.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Trie over lowercase letters. \texttt{insert(s, -1)} erases one copy (must exist).
 * \texttt{countPrefix(s)}: number of stored strings with prefix \texttt{s};
 * \texttt{count(s)}: number of copies of exactly \texttt{s}. Node 0 is the root and doubles as ``null''.
 * Time: O(|s|)
 * Status: stress-tested
 */
#pragma once

struct Trie {
	vector<array<int,26>> nx{{}};
	vi pass{0}, end{0};
	void insert(const string& s, int d = 1) {
		int u = 0; pass[0] += d;
		for (char c : s) {
			int k = c - 'a';
			if (!nx[u][k]) {
				nx[u][k] = sz(nx); nx.emplace_back(); pass.push_back(0); end.push_back(0);
			}
			u = nx[u][k]; pass[u] += d;
		}
		end[u] += d;
	}
	int find(const string& s) const {
		int u = 0;
		for (char c : s) if (!(u = nx[u][c - 'a'])) return -1;
		return u;
	}
	int countPrefix(const string& s) const { int u = find(s); return u < 0 ? 0 : pass[u]; }
	int count(const string& s) const { int u = find(s); return u < 0 ? 0 : end[u]; }
};
