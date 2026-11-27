// Source: https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DP/coin_exchange.h
// Returns number of ways we can exchange k using set of coins {{{
template<typename T>
T coin_exchange(int k, std::vector<int> coins) {
    std::vector<T> f(k + 1);
    f[0] = 1;
    for (int coin : coins) {
        for (int i = coin; i <= k; ++i) {
            f[i] += f[i-coin];
        }
    }
    return f.back();
}
// }}}
