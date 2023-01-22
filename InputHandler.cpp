#include "InputHandler.hpp"

BusinessInputHandler::BusinessInputHandler(int argc, const char **argv)
    : argc{argc}, argv{argv} {}

bool BusinessInputHandler::isInputCorrect() {
  return argc == correctArgumentsCount;
}

std::string BusinessInputHandler::getVendorName() { return argv[vendorIndex]; }

std::string BusinessInputHandler::getCreditCardNumber() {
  return argv[creditCardNumberIndex];
}
