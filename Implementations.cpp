#include "UseExample.hpp"
#include <algorithm>
#include <memory>
#include <sstream>

bool EachNumbersFromZeroToNine::validate(CreditCardData data) {
  for (auto codeNumber : data.code) {
    if (codeNumber < 0 || codeNumber >= 10) {
      m_wrongNumbers.push_back(codeNumber);
    }
  }

  bool isSuccess = m_wrongNumbers.size() == 0;
  return isSuccess;
}

std::string EachNumbersFromZeroToNine::writeMessage() {
  std::stringstream message;
  message << "Numbers not in [0...9]: ";

  for (auto val : m_wrongNumbers) {
    message << val << ',';
  }

  m_wrongNumbers.clear();
  return message.str();
}

bool AlwaysSixteenNumbers::validate(CreditCardData data) {
  return data.code.size() == 16;
}

std::string AlwaysSixteenNumbers::writeMessage() {
  return "Not sixteen numbers!";
}

bool NotAllZerosPolicy::validate(CreditCardData data) {
  return !std::all_of(std::begin(data.code), std::end(data.code),
                      [](int value) { return value == 0; });
}

std::string NotAllZerosPolicy::writeMessage() { return "All zeros!"; }

bool EverySecondNumberEven::validate(CreditCardData data) {
  for (int i = 0; i < data.code.size(); i += 2) {
    const auto isEven{data.code.at(i) % 2 == 0};
    if (!isEven) {
      return false;
    }
  }
  return true;
}

std::string EverySecondNumberEven::writeMessage() {
  return "Not every second number is even";
}
