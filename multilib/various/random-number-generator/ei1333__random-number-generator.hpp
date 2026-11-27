// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/random-number-generator.hpp
#pragma once

#include <chrono>
#include <random>

struct RandomNumberGenerator {
  std::mt19937 mt;

  RandomNumberGenerator()
      : mt(std::chrono::steady_clock::now().time_since_epoch().count()) {}

  int operator()(int a, int b) {  // [a, b)
    std::uniform_int_distribution<int> dist(a, b - 1);
    return dist(mt);
  }

  int operator()(int b) {  // [0, b)
    return (*this)(0, b);
  }
};
