#include "ValidationStrategies.hpp"
#include <algorithm>
#include <sstream>

void EachNumberFromZeroToNine::validate(const CreditCardData &creditCardData) {
  for (auto codeNumber : creditCardData.code) {
    if (codeNumber < 0 || codeNumber >= 10) {
      m_wrongNumbers.push_back(codeNumber);
    }
  }

  m_hasPassedValidation = m_wrongNumbers.size() == 0;
}

std::string EachNumberFromZeroToNine::supplyMessage() {
  std::stringstream message;
  message << "Numbers not in [0...9]: ";

  for (auto val : m_wrongNumbers) {
    message << val << ',';
  }

  m_wrongNumbers.clear();
  return message.str();
}

bool EachNumberFromZeroToNine::hasPassed() { return m_hasPassedValidation; }

void AlwaysSixteenNumbers::validate(const CreditCardData &creditCardData) {
  m_hasPassedValidation = creditCardData.code.size() == 16;
}

std::string AlwaysSixteenNumbers::supplyMessage() {
  return "Not sixteen numbers!";
}

bool AlwaysSixteenNumbers::hasPassed() { return m_hasPassedValidation; }

void NotAllZeros::validate(const CreditCardData &creditCardData) {
  m_hasPassedValidation = !std::all_of(std::begin(creditCardData.code),
                                       std::end(creditCardData.code),
                                       [](int value) { return value == 0; });
}

std::string NotAllZeros::supplyMessage() { return "All zeros!"; }

bool NotAllZeros::hasPassed() { return m_hasPassedValidation; }

void EverySecondNumberEven::validate(const CreditCardData &creditCardData) {
  for (int i = 0; i < creditCardData.code.size(); i += 2) {
    const auto isEven{creditCardData.code.at(i) % 2 == 0};
    if (!isEven) {
      return;
    }
  }

  m_hasPassedValidation = true;
}

std::string EverySecondNumberEven::supplyMessage() {
  return "Not every second number is even";
}

bool EverySecondNumberEven::hasPassed() { return m_hasPassedValidation; }
