// Source: https://github.com/pie-12/kactl/blob/654ba8e5cedcc5dffeb204a3f57d2576e2fd498c/content/graph/MST.h
/**
 * Author: anvnh
 * Date: 2026-11-03
 * License: CC0
 * Source: folklore
 * Description: Cây khung nhỏ nhất bằng Kruskal. Cần DSU.h.
 *  - Dùng khi: nối tất cả đỉnh lại với tổng chi phí nhỏ nhất, hoặc lấy rừng khung
 *    nhỏ nhất của đồ thị vô hướng. Cạnh lưu dạng (trọng số, (u, v)).
 *  - Bẫy: trả về -1 khi đồ thị không liên thông (không gom đủ n-1 cạnh). Nếu đề
 *    cho đồ thị có hướng thì Kruskal không dùng được - phải dùng cây khung nhỏ
 *    nhất có hướng, và bài đó gần như không xuất hiện ở mức này. Đỉnh đánh số
 *    0..n-1, nếu đề đánh 1..n thì trừ 1 trước khi gọi.
 * Time: $O(E \log E)$
 * Usage: vector<pair<ll, pii>> es; es.push_back({w, {u, v}});
 *        ll total = kruskal(n, es);
 */
#pragma once

#include "DSU.h"

ll kruskal(int n, vector<pair<ll, pii>>& es) {
	sort(all(es));
	DSU dsu(n);
	ll total = 0;
	int used = 0;
	for (auto& e : es)
		if (dsu.unite(e.second.first, e.second.second)) total += e.first, used++;
	return used == n - 1 ? total : -1;
}
