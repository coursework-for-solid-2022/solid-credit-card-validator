#include "InputHandler.hpp"
#include "Validator.hpp"
#include "validation.hpp"

int main(int argc, const char **argv) {
  auto inputHandler = InputHandlerFactory::CreateInputHandler(argc, argv);
  auto businessLogic = ValidatorFactory::CreateValidator();

  if (!inputHandler->isInputCorrect()) {
    printInvalid();
    return EXIT_FAILURE;
  }

  auto vendorName = inputHandler->getVendorName();

  bool isVendorSupported = businessLogic->checkIfVendorSupported(vendorName);
  if (!isVendorSupported) {
    printInvalid();
    return EXIT_FAILURE;
  }

  auto cardNumber = inputHandler->getCreditCardNumber();
  bool isCardValid = businessLogic->validateCreditCard(vendorName, cardNumber);
  if (!isCardValid) {
    printInvalid();
    return EXIT_FAILURE;
  }

  printValid();
  return EXIT_SUCCESS;
}
