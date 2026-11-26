// Source: https://github.com/pie-12/kactl/blob/654ba8e5cedcc5dffeb204a3f57d2576e2fd498c/content/graph/BiconnectedComponents.h
/**
 * Author: Simon Lindholm
 * Date: 2017-04-17
 * License: CC0
 * Source: folklore
 * Description: Tìm mọi khối hai liên thông của đồ thị vô hướng và gọi callback cho
 * từng khối (danh sách cạnh). Trong một khối, giữa hai đỉnh bất kỳ luôn có ít nhất
 * hai đường nội bộ rời nhau (tức là có chu trình đi qua chúng). Một đỉnh có thể
 * nằm trong nhiều khối. Cạnh không thuộc khối nào chính là CẦU.
 *  - Dùng khi: cần cầu, cần khớp (đỉnh khớp, tức đỉnh mà bỏ đi thì đồ thị tách
 *    rời), hoặc cần gom cạnh thành các khối.
 *  - Bẫy: cầu là cạnh không nằm trong khối nào, nên muốn đếm cầu thì phải tự so
 *    số lần mỗi cạnh xuất hiện trong callback. Nếu đề chỉ hỏi cầu/khớp thì mảng
 *    num/low đơn giản thường nhanh hơn việc dùng snippet này.
 * Usage:
 *  int eid = 0; bccEd.resize(N);
 *  với mỗi cạnh (a,b) { bccEd[a].emplace_back(b, eid); bccEd[b].emplace_back(a, eid++); }
 *  bicomps([\&](const vi\& edgelist) {...});
 * Time: $O(V + E)$
 * Status: tested during MIPT ICPC Workshop 2017
 */
#pragma once

vi bccNum, bccSt;
vector<vector<pii>> bccEd;
int bccTime;
template<class F>
int bccDfs(int at, int par, F& f) {
	int me = bccNum[at] = ++bccTime, top = me;
	for (pii pr : bccEd[at])
		if (pr.second != par) {
			int y = pr.first, e = pr.second;
			if (bccNum[y]) {
				top = min(top, bccNum[y]);
				if (bccNum[y] < me) bccSt.push_back(e);
			} else {
				int si = sz(bccSt);
				int up = bccDfs(y, e, f);
				top = min(top, up);
				if (up == me) {
					bccSt.push_back(e);
					f(vi(bccSt.begin() + si, bccSt.end()));
					bccSt.resize(si);
				} else if (up < me) bccSt.push_back(e);
			}
		}
	return top;
}

template<class F>
void bicomps(F f) {
	bccNum.assign(sz(bccEd), 0);
	rep(i, 0, sz(bccEd)) if (!bccNum[i]) bccDfs(i, -1, f);
}
