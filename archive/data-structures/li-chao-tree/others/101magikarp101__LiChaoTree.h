// Source: https://github.com/101magikarp101/karpl/blob/20b020b72b7b110d35e220212ce5e54e4f9f3f27/content/data-structures/LiChaoTree.h
/**
 * Author: KACTL
 * License: CC0
 * Description: Dynamic Li Chao tree for maximum line and segment queries.
 * Domain and segment endpoints are inclusive.
 * Internal [l,r]: node interval; [a,b]: segment where the line applies;
 * x: query coordinate.
 * Usage: LiChao t(0, VALMAX-1); t.add(m, b); t.add(m, b, l, r); t.query(x);
 * Time: O(\log C) per line/query; O(\log^2 C) per segment
 * Status: tested against brute force
 */
#pragma once
struct LiChao {
	struct Line {
		ll m, b;
		ll eval(int x) { return m*x+b; }
	};
	struct Node {
		Line line{0,0}; bool has = 0;
		Node *l = 0, *r = 0;
	};
	int lo, hi;
	Node* root = 0;
	LiChao(int lo, int hi) : lo(lo), hi(hi) {}
	void add(Line g, Node*& t, int l, int r) {
		if (!t) t = new Node;
		if (!t->has) { t->line = g; t->has = 1; return; }
		int m = l + (r-l)/2;
		bool lef = g.eval(l) > t->line.eval(l);
		bool mid = g.eval(m) > t->line.eval(m);
		if (mid) swap(g, t->line);
		if (l == r) return;
		if (lef != mid) add(g, t->l, l, m);
		else if (g.eval(r) > t->line.eval(r)) add(g, t->r, m+1, r);
	}
	void add(ll m, ll b) { add({m,b}, root, lo, hi); }
	void addSegment(Line g, Node*& t, int l, int r, int a, int b) {
		if (b < l || r < a) return;
		if (a <= l && r <= b) { add(g, t, l, r); return; }
		if (!t) t = new Node;
		int m = l + (r-l)/2;
		addSegment(g, t->l, l, m, a, b);
		addSegment(g, t->r, m+1, r, a, b);
	}
	void add(ll m, ll b, int l, int r) { addSegment({m,b}, root, lo, hi, l, r); }
	ll query(Node* t, int x, int l, int r) {
		if (!t) return -LLONG_MAX;
		ll ans = t->has ? t->line.eval(x) : -LLONG_MAX;
		if (l == r) return ans;
		int m = l + (r-l)/2;
		return max(ans, x <= m ? query(t->l,x,l,m) : query(t->r,x,m+1,r));
	}
	ll query(int x) { return query(root, x, lo, hi); }
};
