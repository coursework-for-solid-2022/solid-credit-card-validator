#include "Vendor.hpp"

Vendor::Vendor(VendorData data) : m_data{data} {};

void Vendor::addCard(CreditCardData creditCard) {
  auto validationSystem{getCreditCardValidationSystem()};
  validationSystem->validate(creditCard);
  if (validationSystem->hasPassed()) {
    m_data.creditCards.push_back(creditCard);
  } else {
    validationSystem->printMessages();
  }
  validationSystem->reset();
}

inline CreditCardValidationSystem *Vendor::getCreditCardValidationSystem() {
  return m_data.validationSystem;
}
