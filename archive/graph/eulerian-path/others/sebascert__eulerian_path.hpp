// Source: https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/graph/eulerian_path.hpp
/**
 * Lines: [10,39]
 */
#pragma once
#include "template.hpp"

struct edge;
extern list<edge> g[];

// uncomment commented code for undirected
struct edge {
	int y;
	// list<edge>::iterator rev;
	edge(int y) : y(y) {}
};
void add_edge(int a, int b) {
	g[a].push_front(edge(b));
	// auto ia = g[a].begin();
	// g[b].push_front(edge(a));
	// auto ib = g[b].begin();
	// ia->rev = ib;
	// ib->rev = ia;
}
vector<int> p;
void go(int x) {
	while(g[x].size()) {
		int y = g[x].front().y;
		// g[y].erase(g[x].front().rev);
		g[x].pop_front();
		go(y);
	}
	p.push_back(x);
}
vector<int> get_path(int x) {
	p.clear();
	go(x);
	reverse(p.begin(), p.end());
	return p;
}
