// Source: https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/various/FastMod.h
/**
 * Author:
 * Description:
 */
#pragma once

typedef unsigned long long ull;
typedef __uint128_t L;
struct FastMod {
  ull b, m;
FastMod(ull b) : b(b), m(ull((L(1) << 64) / b)) {}
  ull reduce(ull a) {
    ull q = (ull)((L(m) * a) >> 64);
    ull r = a - q * b; // can be proven that 0 <= r < 2*b
    return r >= b ? r - b : r;
  }
};
FastMod F(2);

int main() {
  int M = 1000000007; F = FastMod(M);
  ull x = 10ULL*M+3; 
  cout << x << " " << F.reduce(x) << "\n"; // 10000000073 3
}
