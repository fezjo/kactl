// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Quadtree.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Region quadtree over the square $[0,2^K)^2$ with dynamic nodes. \texttt{add(x,y,d)} adds
 * $d$ points at $(x,y)$; \texttt{count(x1,y1,x2,y2)} counts points in the half-open box
 * $[x1,x2)\times[y1,y2)$. Subtrees that are empty or fully inside the box are not entered.
 * For nearest-neighbour queries use \texttt{kdTree.h}.
 * Time: O(K) per add; O(2^K) worst case, roughly $O(\sqrt{n})$ per count for spread-out points
 * Memory: O(nK)
 * Status: stress-tested
 */
#pragma once

struct Quadtree {
	int K; vector<array<int,4>> ch{{}}; vi cnt{0};
	Quadtree(int k) : K(k) {}
	void add(int x, int y, int d = 1) {
		int u = 0; cnt[0] += d;
		for (int b = K - 1; b >= 0; b--) {
			int q = (x >> b & 1) | (y >> b & 1) << 1;
			if (!ch[u][q]) { ch[u][q] = sz(ch); ch.emplace_back(); cnt.push_back(0); }
			u = ch[u][q]; cnt[u] += d;
		}
	}
	int rec(int u, int x0, int y0, int b, int x1, int y1, int x2, int y2) const {
		int s = 1 << b;
		if (!cnt[u] || x2 <= x0 || y2 <= y0 || x0 + s <= x1 || y0 + s <= y1) return 0;
		if (x1 <= x0 && y1 <= y0 && x0 + s <= x2 && y0 + s <= y2) return cnt[u];
		int r = 0, h = s / 2;
		rep(q,0,4) if (ch[u][q])
			r += rec(ch[u][q], x0 + (q & 1) * h, y0 + (q >> 1) * h, b - 1, x1, y1, x2, y2);
		return r;
	}
	int count(int x1, int y1, int x2, int y2) const { return rec(0, 0, 0, K, x1, y1, x2, y2); }
};
