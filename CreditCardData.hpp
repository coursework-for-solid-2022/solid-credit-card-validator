#pragma once
#include <vector>

using Code = std::vector<int>;

struct CreditCardData {
  CreditCardData(Code code) : code{code} {};

  Code code;
};