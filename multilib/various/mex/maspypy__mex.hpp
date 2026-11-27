// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/mex.hpp
// Source: https://github.com/maspypy/library/blob/main/other/mex.hpp
int mex(const vc<int>& A) {
  int n = len(A);
  vc<bool> aru(n + 1);
  for (auto& x: A)
    if (x < n) aru[x] = 1;
  int mex = 0;
  while (aru[mex]) ++mex;
  return mex;
}
