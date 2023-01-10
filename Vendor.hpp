#pragma once
#include "CreditCardValidationSystem.hpp"

using CreditCards = std::vector<CreditCardData>;
struct VendorData {

  CreditCardValidationSystem *validationSystem;
  CreditCards creditCards;
};

struct Vendor {
  Vendor(VendorData data);
  void addCard(CreditCardData creditCard);

private:
  CreditCardValidationSystem *getCreditCardValidationSystem();
  VendorData m_data;
};