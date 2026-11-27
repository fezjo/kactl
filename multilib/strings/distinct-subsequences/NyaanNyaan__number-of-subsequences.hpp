// Source: https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/string/number-of-subsequences.hpp
#pragma once

#include "../hashmap/hashmap-unerasable.hpp"

template <typename Container, typename mint>
mint number_of_subsequences(const Container& S) {
  using Key = typename Container::value_type;
  UnerasableHashMap<Key, mint> mp;
  mint al = 1;
  for (auto& c : S) {
    mint& mpc = mp[c];
    mint x = mpc;
    mpc = al;
    al += al - x;
  }
  return al - 1;
}
