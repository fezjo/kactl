// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/run_length.hpp
// Source: https://github.com/maspypy/library/blob/main/string/run_length.hpp
template <typename STRING = string>
vc<pair<typename STRING::value_type, ll>> run_length(const STRING& S) {
  vc<pair<typename STRING::value_type, ll>> res;
  for (auto&& x : S) {
    if (res.empty() || res.back().fi != x) {
      res.emplace_back(x, 0);
    }
    res.back().se++;
  }
  return res;
}
