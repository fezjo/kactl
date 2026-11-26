// Source: https://github.com/Boopwyn/kactl/blob/e72af3be44cb4c39a3cdc8fcfe71ab72aaddc917/content/data-structures/FenwickTree.h
/**
 * Author: Andrew Nguyen
 * Description: Computes partial sums a[0] + a[1] + ... + a[pos - 1], and updates single elements a[i],
 * taking the difference between the old and new value. Good for range queries with invertible operations. \newline
 *  - Computing prefix/range sums \newline
 *  - Inversion counting and frequency tables 
 * Time: Both operations are $O(\log N)$.
 */
#pragma once

struct Fenwick {
  int n;
  vector<int> bit;
  Fenwick(int size) : n(size), bit(size + 1, 0) {}
  void add(int idx, int v) {
    idx++;
    while (idx <= n) {
      bit[idx] += v;
      idx += idx & -idx;
    }
  }
  int sum(int idx) const {
    idx++;
    int res = 0;
    while (idx > 0) {
      res += bit[idx];
      idx -= idx & -idx;
    }
    return res;
  }
  int range_sum(int l, int r) const {
    return sum(r) - sum(l - 1);
  }
};
