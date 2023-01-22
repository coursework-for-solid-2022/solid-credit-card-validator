#pragma once
#include <algorithm>
#include <iostream>

inline bool sixteenNumbers(std::string creditCardNumber) {
  return creditCardNumber.size() == 16;
}

inline bool onlyDigitsInCardNumber(std::string creditCardNumber) {
  return std::all_of(std::begin(creditCardNumber), std::end(creditCardNumber),
                     [](char digit) { return digit >= '0' && digit <= '9'; });
}

inline void printInvalid() { std::cout << "invalid\n"; }
inline void printValid() { std::cout << "valid\n"; }
