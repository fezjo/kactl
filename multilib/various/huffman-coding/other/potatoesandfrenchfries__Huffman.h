// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Huffman.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Huffman coding. Returns \texttt{len[i]} = depth of symbol $i$ in an optimal prefix code
 * tree (a lone symbol gets length 0). The cost is $\sum f_i \cdot \texttt{len}_i$, which also equals
 * the sum of all merged weights (optimal merge pattern / ``connect ropes'').
 * For the codewords themselves, record left/right children while merging.
 * Time: O(n \log n)
 * Status: stress-tested
 */
#pragma once

vi huffman(const vector<ll>& f) {
	int n = sz(f), id = n;
	vi par(2 * n, -1);
	priority_queue<pair<ll,int>, vector<pair<ll,int>>, greater<>> q;
	rep(i,0,n) q.push({f[i], i});
	while (sz(q) > 1) {
		auto [a, x] = q.top(); q.pop();
		auto [b, y] = q.top(); q.pop();
		par[x] = par[y] = id; q.push({a + b, id++});
	}
	vi d(max(id, 1)), len(n);
	for (int i = id - 2; i >= 0; i--) d[i] = d[par[i]] + 1;
	rep(i,0,n) len[i] = d[i];
	return len;
}
