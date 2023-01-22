#include "Validator.hpp"
#include "validation.hpp"

BusinessValidator::BusinessValidator(
    std::map<std::string, std::vector<std::function<bool(std::string)>>>
        vendorsWithValidationMethods)
    : vendorsWithValidationMethods{vendorsWithValidationMethods} {}

bool BusinessValidator::checkIfVendorSupported(std::string vendor) {
  auto supportedVendors = getSupportedVendors();
  return std::any_of(
      std::begin(supportedVendors), std::end(supportedVendors),
      [vendor](auto supportedVendor) { return vendor == supportedVendor; });
}

bool BusinessValidator::validateCreditCard(std::string vendor,
                                           std::string cardNumber) {
  for (auto &cardValidator : vendorsWithValidationMethods.at(vendor)) {
    auto creditCardValidationResult = cardValidator(cardNumber);

    if (!creditCardValidationResult) {
      return false;
    }
  }
}

std::vector<std::string> BusinessValidator::getSupportedVendors() {
  std::vector<std::string> supportedVendors;
  for (decltype(vendorsWithValidationMethods)::iterator it =
           vendorsWithValidationMethods.begin();
       it != vendorsWithValidationMethods.end(); ++it) {
    supportedVendors.push_back(it->first);
  }
  return supportedVendors;
}

std::unique_ptr<Validator> ValidatorFactory::CreateValidator() {
  std::map<std::string, std::vector<std::function<bool(std::string)>>>
      vendorCreditCardNumberValidators{
          {"MasterCard", {sixteenNumbers, onlyDigitsInCardNumber}},
          {"Visa", {sixteenNumbers, onlyDigitsInCardNumber}}};

  return std::make_unique<BusinessValidator>(vendorCreditCardNumberValidators);
}
