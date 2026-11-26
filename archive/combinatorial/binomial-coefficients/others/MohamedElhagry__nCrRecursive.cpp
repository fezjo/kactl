// Source: https://github.com/MohamedElhagry/kactl/blob/98e851372cd2a65934ac5f81f860fe13fcb77ef8/content/combinatorial/nCrRecursive.cpp
/**
 * Author: Hagry
 * Description: Computes bionmial coefficients for all $n$ and $r \le N$ in O(1) after O($N^2$) preprocessing
 */

ll dp[N][N];
ll nCr(int n, int r) {
    if (r > n)
        return 0;

    ll &ret = dp[n][r];
    if (~ret)
        return ret;
    if (r == 0)return ret = 1;
    if (r == 1)return ret = n;
    if (n == 1)return ret = 1;
    return ret = nCr(n - 1, r - 1) + nCr(n - 1, r);
}
