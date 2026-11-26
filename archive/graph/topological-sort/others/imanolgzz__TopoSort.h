// Source: https://github.com/imanolgzz/hdp-kactl/blob/8b97ab991a7ac96ba7f22721eb09a8c2978d7d36/content/graph/TopoSort.h
/**
 * Author: Leones000
 * Date: Unknown
 * License: CC0
 * Source: Cookie Clickers ICPC Notebook
 * Description: Pending
 * Time: Pending
 * Status: Tested
 */
#pragma once

vector<int> g[MAXN];int n;
vector<int> tsort(){  // lexicographically smallest topological sort
	vector<int> r;
    priority_queue<int> q;
	vector<int> d(2*n,0);
	fore(i,0,n)fore(j,0,g[i].size())d[g[i][j]]++;
	fore(i,0,n)if(!d[i])q.push(-i);
	while(!q.empty()){
		int x=-q.top();q.pop();r.pb(x);
		fore(i,0,g[x].size()){
			d[g[x][i]]--;
			if(!d[g[x][i]])q.push(-g[x][i]);
		}
	}
	return r;  // if not DAG it will have less than n elements
}