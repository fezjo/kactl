// Source: https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs (12)/DFS/MaximalCliques.h
/**
 * Description: Used only once. Finds all maximal cliques.
 * Time: O(3^{N/3})
 * Source: KACTL
 * Verification: BOSPRE 2016 gaudy
 */

using B = bitset<128>; B adj[128];
int N;
// possibly in clique, not in clique, in clique
void cliques(B P = ~B(), B X={}, B R={}) { 
	if (!P.any()) { 
		if (!X.any()) // do smth with R
		return; 
	}
	int q = (P|X)._Find_first();
	// clique must contain q or non-neighbor of q
	B cands = P&~adj[q]; 
	F0R(i,N) if (cands[i]) {
		R[i] = 1; cliques(P&adj[i],X&adj[i],R);
		R[i] = P[i] = 0; X[i] = 1;
	}
}
