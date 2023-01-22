#pragma once
#include <functional>
#include <map>
#include <memory>
#include <string>

class Validator {
public:
  virtual ~Validator() = default;
  virtual bool checkIfVendorSupported(std::string vendor) = 0;
  virtual bool validateCreditCard(std::string vendor,
                                  std::string cardNumber) = 0;
};

class BusinessValidator : public Validator {
public:
  BusinessValidator(
      std::map<std::string, std::vector<std::function<bool(std::string)>>>
          vendorsWithValidationMethods);

  bool checkIfVendorSupported(std::string vendor) override;
  bool validateCreditCard(std::string vendor, std::string cardNumber) override;

private:
  std::vector<std::string> getSupportedVendors();

  std::map<std::string, std::vector<std::function<bool(std::string)>>>
      vendorsWithValidationMethods;
};

class ValidatorFactory {
public:
  static std::unique_ptr<Validator> CreateValidator();
};
