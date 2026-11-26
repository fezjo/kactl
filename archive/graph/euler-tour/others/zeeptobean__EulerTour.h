// Source: https://github.com/zeeptobean/kactl-copy/blob/e3c8c8e964be0c2de6b9047b13830fca85b40b15/content/graph/EulerTour.h
#pragma once
vector<vector<int>> neighbors{{1, 2}, {0}, {0, 3, 4}, {2}, {2}};
vector<int> start(neighbors.size());
vector<int> end(neighbors.size());
int timer = 0;

void euler_tour(int at, int prev) {
	start[at] = timer++;
	for (int n : neighbors[at]) {
		if (n != prev) { euler_tour(n, at); }
	}
	end[at] = timer;
}