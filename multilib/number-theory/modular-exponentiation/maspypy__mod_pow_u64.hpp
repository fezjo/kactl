// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/mod_pow_u64.hpp
// Source: https://github.com/maspypy/library/blob/main/mod/mod_pow_u64.hpp
u64 mod_pow_u64(u64 a, u64 n) {
  u64 x = 1;
  while (n) {
    if (n & 1) x *= a;
    a *= a, n >>= 1;
  }
  return x;
}