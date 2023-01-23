#pragma once
#include <memory>
#include <string>

class MessageWriter {
public:
  virtual ~MessageWriter() = default;
  virtual void writeMessage(std::string message) = 0;
};

class ConsoleMessageWriter : public MessageWriter {
public:
  void writeMessage(std::string message) override;
};

class ValidationResultLogger {
public:
  virtual ~ValidationResultLogger() = default;
  virtual void printValid() = 0;
  virtual void printInvalid() = 0;
};

class BusinessValidationResultLogger : public ValidationResultLogger {
public:
  BusinessValidationResultLogger(std::unique_ptr<MessageWriter> messageWriter);
  void printValid() override;
  void printInvalid() override;

private:
  std::unique_ptr<MessageWriter> messageWriter;
};

class ValidationResultLoggerFactory {
public:
  static std::unique_ptr<ValidationResultLogger> CreateValidationResultLogger();
};
