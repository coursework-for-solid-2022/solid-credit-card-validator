#pragma once
#include "CreditCardData.hpp"
#include "Interfaces.hpp"
#include <iostream>

using Strategies = std::vector<CreditCardValidationStrategy *>;
using Messages = std::vector<std::string>;

struct CreditCardValidationSystem : CreditCardValidator,
                                    MessagesPrinter,
                                    Passable,
                                    Resetable {

  CreditCardValidationSystem(Strategies validationStrategies);

  void validate(const CreditCardData &creditCardData) override;

  void printMessages();

  bool hasPassed();

  void reset();

private:
  Messages m_failMessages;
  Strategies m_validationStrategies;
};