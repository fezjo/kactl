// Source: https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/_misc/dictionary.cc
template <class T>
struct dictionary {
  unordered_map<T, size_t> dict;
  vector<T> idict;
  size_t id(T s) { 
    if (!dict.count(s)) {
      dict[s] = idict.size();
      idict.push_back(s);
    }
    return dict[s];
  }
  T value(size_t id) {
    return idict[id];
  }
  size_t size() const {
    return dict.size();
  }
};
