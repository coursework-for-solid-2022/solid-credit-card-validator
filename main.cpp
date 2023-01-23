#include "InputHandler.hpp"
#include "MessageLogger.hpp"
#include "Validator.hpp"
#include "validation.hpp"

int main(int argc, const char **argv) {
  auto inputHandler = InputHandlerFactory::CreateInputHandler(argc, argv);
  auto businessLogic = ValidatorFactory::CreateValidator();
  auto messageLogger =
      ValidationResultLoggerFactory::CreateValidationResultLogger();

  if (inputHandler->isInputCorrect()) {
    auto vendorName = inputHandler->getVendorName();
    auto cardNumber = inputHandler->getCreditCardNumber();

    bool isCardValid =
        businessLogic->validateCreditCard(vendorName, cardNumber);

    isCardValid ? messageLogger->printValid() : messageLogger->printInvalid();
  }
}