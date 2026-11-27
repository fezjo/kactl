// Source: https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DP/count_inversions.h
#include "../Misc/compress.h"
#include "../DataStructure/Fenwick/Fenwick.h"

// Given vector vs, return number of inversions
template<typename T>
long long count_inversions(vector<T> vs) {
    int n = vs.size();
    auto compressor = CompressorBuilder<T>{vs}.build();
    compressor.compress_inplace(vs);
    Fenwick<int> bit(n);

    long long res = 0;
    for (auto v : vs) {
        res += bit.get(v+1, n);
        bit.update(v, +1);
    }
    return res;
}
