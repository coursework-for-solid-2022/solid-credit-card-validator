#include "MessageLogger.hpp"
#include <iostream>

void ConsoleMessageWriter::writeMessage(std::string message) {
  std::cout << message << '\n';
}

BusinessValidationResultLogger::BusinessValidationResultLogger(
    std::unique_ptr<MessageWriter> messageWriter)
    : messageWriter{std::move(messageWriter)} {}

void BusinessValidationResultLogger::printValid() {
  messageWriter->writeMessage("valid");
}
void BusinessValidationResultLogger::printInvalid() {
  messageWriter->writeMessage("invalid");
}

std::unique_ptr<ValidationResultLogger>
ValidationResultLoggerFactory::CreateValidationResultLogger() {
  auto writer = std::make_unique<ConsoleMessageWriter>();
  return std::make_unique<BusinessValidationResultLogger>(std::move(writer));
}