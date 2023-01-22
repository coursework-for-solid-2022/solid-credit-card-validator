#include "Validator.hpp"
#include <format>
#include <iostream>
#include <string>

void testCorrectValues() {
  auto validator = ValidatorFactory::CreateValidator();

  std::vector<std::pair<std::string, std::string>> testCasesCorrectAll{
      std::make_pair("MasterCard", "1234123412341234"),
      std::make_pair("Visa", "1234123412341234")};

  for (auto [vendor, cardNumber] : testCasesCorrectAll) {
    if (!validator->checkIfVendorSupported(vendor)) {
      std::cout << std::format("failed {} should be supported", vendor);
      continue;
    }

    if (!validator->validateCreditCard(vendor, cardNumber)) {
      std::cout << std::format("failed {} should be supported", cardNumber);
      continue;
    }
  }
}

void testIncorrectNumbers() {
  auto validator = ValidatorFactory::CreateValidator();

  std::vector<std::pair<std::string, std::string>> testCasesIncorrectNumbers{
      std::make_pair("MasterCard", "123"),
      std::make_pair("Visa", "123456781234asdf"),
  };

  for (auto [vendor, cardNumber] : testCasesIncorrectNumbers) {
    if (!validator->checkIfVendorSupported(vendor)) {
      std::cout << std::format("failed {} should not be supported", vendor);
      continue;
    }

    if (validator->validateCreditCard(vendor, cardNumber)) {
      std::cout << std::format("failed {} should not be supported", cardNumber);
      continue;
    }
  }
}

void testIncorrectVendor() {
  auto validator = ValidatorFactory::CreateValidator();

  std::vector<std::pair<std::string, std::string>> testCasesIncorrectVendor{
      std::make_pair("ASDF", "0000000000000000"),
  };

  for (auto [vendor, _] : testCasesIncorrectVendor) {
    if (validator->checkIfVendorSupported(vendor)) {
      std::cout << std::format("failed {} should not be supported", vendor);
      continue;
    }
  }
}

int main() {
  testCorrectValues();
  testIncorrectNumbers();
  testIncorrectVendor();
}