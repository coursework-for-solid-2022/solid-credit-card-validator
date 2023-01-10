#pragma once
#include <string>
#include <vector>

using Message = std::string;
using Messages = std::vector<Message>;

struct MessageSupplier {
  virtual Message supplyMessage() = 0;
};

struct MessagesPrinter {
  virtual void printMessages() = 0;
};

struct Passable {
  virtual bool hasPassed() = 0;
};

struct CreditCardValidator {
  virtual void validate(const CreditCardData &) = 0;
};

struct Resetable {
  virtual void reset() = 0;
};

struct CreditCardValidationStrategy : CreditCardValidator,
                                      Passable,
                                      MessageSupplier {};
