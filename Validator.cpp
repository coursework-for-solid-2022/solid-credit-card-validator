#include "Validator.hpp"
#include "validation.hpp"

BusinessValidator::BusinessValidator(
    std::map<std::string, std::vector<std::function<bool(std::string)>>>
        vendorsWithValidationMethods)
    : vendorsWithValidationMethods{vendorsWithValidationMethods} {}

bool BusinessValidator::validateCreditCard(std::string vendor,
                                           std::string cardNumber) {
  const auto isVendorSupported = vendorsWithValidationMethods.contains(vendor);

  if (!isVendorSupported) {
    return validationFailed;
  }

  auto validationMethods = vendorsWithValidationMethods.at(vendor);
  for (auto &cardValidator : validationMethods) {
    auto creditCardValidationResult = cardValidator(cardNumber);

    if (!creditCardValidationResult) {
      return validationFailed;
    }
  }

  return validationPassed;
}

std::unique_ptr<Validator> ValidatorFactory::CreateValidator() {
  std::map<std::string, std::vector<std::function<bool(std::string)>>>
      vendorCreditCardNumberValidators{
          {"MasterCard", {sixteenNumbers, onlyDigitsInCardNumber}},
          {"Visa", {sixteenNumbers, onlyDigitsInCardNumber}}};

  return std::make_unique<BusinessValidator>(vendorCreditCardNumberValidators);
}

std::unique_ptr<Validator> ValidatorFactory::CreateValidatorForTests() {
  std::map<std::string, std::vector<std::function<bool(std::string)>>>
      vendorCreditCardNumberValidators{
          {"MasterCard", {sixteenNumbers, onlyDigitsInCardNumber}},
          {"Visa", {sixteenNumbers, onlyDigitsInCardNumber}}};

  return std::make_unique<BusinessValidator>(vendorCreditCardNumberValidators);
}