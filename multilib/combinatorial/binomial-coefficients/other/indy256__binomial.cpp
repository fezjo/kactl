// Source: https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/combinatorics/binomial.cpp
#include <bits/stdc++.h>
using namespace std;

int binomial(int n, int k) {
    int res = 1;
    for (int i = 0; i < k; i++) {
        res = res * (n - i) / (i + 1);
    }
    return res;
}

int main() {
    cout << binomial(5, 3) << endl;
}
