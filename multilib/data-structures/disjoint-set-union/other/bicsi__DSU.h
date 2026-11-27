// Source: https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/data-structures/DSU.h
#pragma once 

struct DSU {
    vector<int> link;
    DSU(int n) : link(n, -1) {}
    int Find(int x) { return link[x] == -1 ? x : link[x] = Find(link[x]); }
};