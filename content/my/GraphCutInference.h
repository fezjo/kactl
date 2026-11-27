/**
 * Author: Jaehyun Park
 * Date: 2026-11-26
 * License: MIT
 * Source: https://github.com/jaehyunp/stanfordacm/blob/master/code/GraphCutInference.cc
 * Description: Minimizes $\sum_i \psi_i(x_i) + \sum_{i<j} \phi_{ij}(x_i, x_j)$ over $x \in \{0,1\}^n$
 * by reduction to a min cut. Needs submodular pairs:
 * $\phi_{ij}(0,0) + \phi_{ij}(1,1) \le \phi_{ij}(0,1) + \phi_{ij}(1,0)$.
 * With \texttt{maximize = true} it maximizes instead and the inequality must be reversed.
 * Usage: phi[i][j][u][v] ($i<j$ only), psi[i][u]; returns the optimal value and fills x.
 * Time: one Dinic max flow on $n+2$ nodes.
 * Status: stress-tested
 */
#pragma once

#include "../graph/Dinic.h"

typedef array<array<ll, 2>, 2> A22;
ll graphCut(vector<vector<A22>> phi, vector<array<ll, 2>> psi, vi& x, bool maximize = false) {
	int n = sz(psi), s = n, t = n + 1;
	ll sg = maximize ? -1 : 1, c = 0;
	vector<ll> b(n);
	Dinic g(n + 2);
	rep(i,0,n) {
		rep(u,0,2) psi[i][u] *= sg;
		b[i] += psi[i][1] - psi[i][0], c += psi[i][0];
	}
	rep(i,0,n) rep(j,i+1,n) {
		A22& f = phi[i][j];
		rep(u,0,2) rep(v,0,2) f[u][v] *= sg;
		g.addEdge(i, j, f[0][1] + f[1][0] - f[0][0] - f[1][1]);
		b[i] += f[1][0] - f[0][0], b[j] += f[1][1] - f[1][0], c += f[0][0];
	}
	rep(i,0,n) {
		if (b[i] >= 0) g.addEdge(s, i, b[i]);
		else g.addEdge(i, t, -b[i]), c += b[i];
	}
	ll val = g.calc(s, t) + c;
	x.assign(n, 0);
	rep(i,0,n) x[i] = !g.leftOfMinCut(i);
	return sg * val;
}
