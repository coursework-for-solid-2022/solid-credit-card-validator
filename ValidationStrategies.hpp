#pragma once
#include "CreditCardData.hpp"
#include "Interfaces.hpp"

struct EachNumberFromZeroToNine : CreditCardValidationStrategy {
  void validate(const CreditCardData &creditCardData);

  std::string supplyMessage() override;

  bool hasPassed();

private:
  bool m_hasPassedValidation;
  std::vector<int> m_wrongNumbers;
};

struct AlwaysSixteenNumbers : CreditCardValidationStrategy {
  void validate(const CreditCardData &creditCardData);
  ;

  std::string supplyMessage() override;

  bool hasPassed();

private:
  bool m_hasPassedValidation;
};

struct NotAllZeros : CreditCardValidationStrategy {
  void validate(const CreditCardData &creditCardData);
  ;

  std::string supplyMessage() override;

  bool hasPassed();

private:
  bool m_hasPassedValidation;
};

struct EverySecondNumberEven : CreditCardValidationStrategy {
  void validate(const CreditCardData &creditCardData);
  ;

  std::string supplyMessage() override;

  bool hasPassed();

private:
  bool m_hasPassedValidation;
};