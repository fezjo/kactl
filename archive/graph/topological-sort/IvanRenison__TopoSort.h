// Source: https://github.com/IvanRenison/kactlpp/blob/37f297f4f5ab0bdff19a6067c9b88cbaf7f78df7/content/graph/TopoSort.h
/**
 * Author: Unknown
 * Date: 2002-09-13
 * Source: predates tinyKACTL
 * Description: Topological sorting. Given is an oriented graph.
 * Output is an ordering of vertices, such that there are edges only from left to right.
 * If there are cycles, the returned list will have size smaller than $n$ -- nodes reachable
 * from cycles will not be returned.
 * Time: $O(|V|+|E|)$
 * Status: stress-tested
 */
#pragma once

vi topoSort(const vector<vi>& g) {
	vi d(SZ(g)), q;
	for (auto& li : g) for (ll x : li) d[x]++;
	fore(i,0,SZ(g)) if (!d[i]) q.pb(i);
	for (ll j = 0; j < SZ(q); j++) for (ll x : g[q[j]])
		if (!--d[x]) q.pb(x);
	return q;
}
