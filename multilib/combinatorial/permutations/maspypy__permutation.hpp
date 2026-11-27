// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/permutation.hpp
// f(A, end)
template <typename F>
void enumerate_partition(int N, F f) {
  bool end = false;
  vc<int> A(N);
  FOR(i, N) A[i] = i;
  do {
    f(A, end);
    if (end) break;
  } while (next_permutation(all(A)));
}