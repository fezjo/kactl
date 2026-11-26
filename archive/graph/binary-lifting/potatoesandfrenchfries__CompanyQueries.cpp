// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/sol/CompanyQueries.cpp
// LCA by binary lifting. g = tree adjacency lists, root 0
struct Lifting {
	vector<vi> up;
	vi dep;
	Lifting(const vector<vi>& g) : dep(sz(g)) {
		int n = sz(g), LOG = 1;
		while (1 << LOG < n) LOG++;
		up.assign(LOG, vi(n));
		vi order = {0};
		rep(i,0,sz(order)) {
			int v = order[i];
			for (int u : g[v]) if (u != up[0][v]) {
				up[0][u] = v, dep[u] = dep[v] + 1, order.push_back(u);
			}
		}
		rep(k,1,LOG) rep(v,0,n) up[k][v] = up[k-1][up[k-1][v]];
	}
	int lift(int v, int k) { rep(b,0,sz(up)) if (k >> b & 1) v = up[b][v]; return v; }
	int lca(int a, int b) {
		if (dep[a] < dep[b]) swap(a, b);
		a = lift(a, dep[a] - dep[b]);
		if (a == b) return a;
		for (int k = sz(up) - 1; k >= 0; k--)
			if (up[k][a] != up[k][b]) a = up[k][a], b = up[k][b];
		return up[0][a];
	}
};
