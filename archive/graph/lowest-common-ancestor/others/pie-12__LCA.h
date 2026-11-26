// Source: https://github.com/pie-12/kactl/blob/654ba8e5cedcc5dffeb204a3f57d2576e2fd498c/content/graph/LCA.h
/**
 * Author: anvnh, chilli, pajenegod
 * Date: 2026-11-03
 * License: CC0
 * Source: folklore
 * Description: LCA bằng binary lifting, tự chứa (không cần RMQ). Kèm jump để nhảy
 * tổ tiên, dist và onPath cho các câu hỏi đường đi trên cây.
 *  - Dùng khi: cần tổ tiên chung gần nhất, khoảng cách giữa hai đỉnh trên cây,
 *    hoặc kiểm tra một đỉnh có nằm trên đường đi giữa hai đỉnh khác không.
 *  - Bẫy: cây phải liên thông và cho dạng danh sách kề vô hướng; nếu đề cho cây
 *    có hướng thì thêm cả cạnh ngược. depth là số CẠNH, nên dist là số cạnh -
 *    muốn ra tổng trọng số thì phải cộng dồn trọng số riêng. Bộ nhớ N log N, với
 *    N = 2e5 là khoảng 3.6e6 int.
 * Time: dựng $O(N \log N)$, mỗi truy vấn $O(\log N)$
 * Usage: LCA l(g); int d = l.dist(u, v); bool on = l.onPath(x, y, z);
 */
#pragma once

struct LCA {
	int n, LG;
	vi depth, par;
	vector<vi> up;
	LCA(const vector<vi>& g, int root = 0) : n(sz(g)), depth(n, 0), par(n, root) {
		LG = 1;
		while ((1 << LG) <= n) LG++;
		vi st{root}, seen(n, 0);
		seen[root] = 1;
		while (!st.empty()) {
			int v = st.back();
			st.pop_back();
			for (int y : g[v])
				if (!seen[y]) {
					seen[y] = 1, par[y] = v, depth[y] = depth[v] + 1;
					st.push_back(y);
				}
		}
		up.assign(LG, par);
		for (int k = 1; k < LG; k++)
			for (int v = 0; v < n; v++) up[k][v] = up[k - 1][up[k - 1][v]];
	}
	int jump(int v, int steps) {
		for (int k = 0; k < LG; k++)
			if (steps >> k & 1) v = up[k][v];
		return v;
	}
	int lca(int a, int b) {
		if (depth[a] < depth[b]) swap(a, b);
		a = jump(a, depth[a] - depth[b]);
		if (a == b) return a;
		for (int k = LG; k--;)
			if (up[k][a] != up[k][b]) a = up[k][a], b = up[k][b];
		return up[0][a];
	}
	int dist(int a, int b) { return depth[a] + depth[b] - 2 * depth[lca(a, b)]; }
	bool onPath(int x, int y, int z) { return dist(x, y) + dist(y, z) == dist(x, z); }
};
