#pragma once
#include <functional>
#include <map>
#include <memory>
#include <string>

class Validator {
public:
  virtual ~Validator() = default;
  virtual bool validateCreditCard(std::string vendor,
                                  std::string cardNumber) = 0;
};

class BusinessValidator : public Validator {
public:
  BusinessValidator(
      std::map<std::string, std::vector<std::function<bool(std::string)>>>
          vendorsWithValidationMethods);

  bool validateCreditCard(std::string vendor, std::string cardNumber) override;

private:
  std::map<std::string, std::vector<std::function<bool(std::string)>>>
      vendorsWithValidationMethods;

  const bool validationFailed{false};
  const bool validationPassed{true};
};

class ValidatorFactory {
public:
  static std::unique_ptr<Validator> CreateValidator();
  static std::unique_ptr<Validator> CreateValidatorForTests();
};
