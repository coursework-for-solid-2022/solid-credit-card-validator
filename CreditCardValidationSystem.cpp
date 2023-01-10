#include "CreditCardValidationSystem.hpp"

CreditCardValidationSystem::CreditCardValidationSystem(
    Strategies validationStrategies)
    : m_validationStrategies{validationStrategies} {}

inline void
CreditCardValidationSystem::validate(const CreditCardData &creditCardData) {
  for (auto &validationStrategy : m_validationStrategies) {
    validationStrategy->validate(creditCardData);
    if (!validationStrategy->hasPassed()) {
      m_failMessages.push_back(validationStrategy->supplyMessage());
    }
  }
}

inline void CreditCardValidationSystem::printMessages() {
  if (!m_failMessages.size())
    return;

  std::cout << "FAILED VALIDATION INFO:\n";
  for (const Message &message : m_failMessages) {
    std::cout << message << '\n';
  }
  std::cout << '\n';
}

inline bool CreditCardValidationSystem::hasPassed() {
  return m_failMessages.size() == 0;
}

inline void CreditCardValidationSystem::reset() { m_failMessages.clear(); }
