// Source: https://github.com/zeeptobean/kactl-copy/blob/e3c8c8e964be0c2de6b9047b13830fca85b40b15/content/DP/CoinExchange.h
#pragma once
// Returns number of ways we can exchange k using set of coins {{{
template<typename T>
T coin_exchange(int k, vector<int> coins) {
    std::vector<T> f(k + 1);
    f[0] = 1;
    for (int coin : coins) {
        for (int i = coin; i <= k; ++i) {
            f[i] += f[i-coin];
        }
    }
    return f.back();
}