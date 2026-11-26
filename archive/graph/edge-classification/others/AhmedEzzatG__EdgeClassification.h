// Source: https://github.com/AhmedEzzatG/ICPC-Luxor-reference/blob/710f82b605afa52a5b8eab6cf1580d3648a2df66/content/graph/EdgeClassification.h
vector<vector<int>> adj;
vector<int> start, finish;
int timer;

void dfsEdgeClassification(int node) {
	start[node] = timer++;
	for (int child : adj[node]) {
		if (start[child] == -1)
			dfsEdgeClassification(child);
		else {
			if (finish[child] == -1)
				; // Back Edge
			else if (start[node] < start[child])
				; // Forward Edge
			else
				; // Cross Edge
		}
	}
	finish[node] = timer++;
}
