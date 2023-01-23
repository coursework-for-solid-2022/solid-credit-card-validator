#pragma once
#include <memory>
#include <string>

class InputHandler {
public:
  virtual bool isInputCorrect() = 0;
  virtual std::string getCreditCardNumber() = 0;
  virtual std::string getVendorName() = 0;
};

class BusinessInputHandler : public InputHandler {
public:
  BusinessInputHandler(int argc, const char **argv);

  bool isInputCorrect() override;
  std::string getVendorName() override;
  std::string getCreditCardNumber() override;

private:
  const int creditCardNumberIndex{1};
  const int vendorIndex{2};
  const int correctArgumentsCount{3};
  const int argc;
  const char **argv;
};

class InputHandlerFactory {
public:
  inline static std::unique_ptr<InputHandler>
  CreateInputHandler(int argc, const char **argv) {
    return std::make_unique<BusinessInputHandler>(argc, argv);
  }
};