// Source: https://github.com/Boopwyn/kactl/blob/e72af3be44cb4c39a3cdc8fcfe71ab72aaddc917/content/data-structures/SegmentTree.h
/**
 * Author: Andrew Nguyen
 * Description: Segment tree supporting point updates and range queries.
 * Same use case as Fenwick but more flexible in that it works with any associative
 * operation (min, max, gcd) not requiring invertiblility like sum. but
 * larger constant factor so a bit slower.
 * Time: $O(N)$ build, $O(\log N)$ per query or update.
 * https://cp-algorithms.com/data\_structures/segment\_tree.html
 */
void build(int a[], int v, int tl, int tr) {
    if (tl == tr) {
        t[v] = a[tl];
    } else {
        int tm = (tl + tr) / 2;
        build(a, v*2, tl, tm);
        build(a, v*2+1, tm+1, tr);
        t[v] = 0;
    }
}

void update(int v, int tl, int tr, int l, int r, int add) {
    if (l > r)
        return;
    if (l == tl && r == tr) {
        t[v] += add;
    } else {
        int tm = (tl + tr) / 2;
        update(v*2, tl, tm, l, min(r, tm), add);
        update(v*2+1, tm+1, tr, max(l, tm+1), r, add);
    }
}

int get(int v, int tl, int tr, int pos) {
    if (tl == tr)
        return t[v];
    int tm = (tl + tr) / 2;
    if (pos <= tm)
        return t[v] + get(v*2, tl, tm, pos);
    else
        return t[v] + get(v*2+1, tm+1, tr, pos);
}
