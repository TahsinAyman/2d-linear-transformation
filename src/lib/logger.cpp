#include <iostream>
#include "logger.h"
#include <memory>
using namespace std;

class LoggerImplementation : public Logger {
private:
  string app;

public:
  LoggerImplementation(string app) { this->app = app; }
  void setApp(string app) override { this->app = app; }
  void log(string message, LogLevel level) override {
    if (level == LogLevel::INFO) {
      cout << "\033[34m[INFO]\033[0m (" << this->app << ") " << message << endl;
    } else if (level == LogLevel::SUCCESS) {
      cout << "\033[32m[SUCCESS]\033[0m (" << this->app << ") " << message << endl;
    } else if (level == LogLevel::ERROR) {
      cout << "\033[31m[ERROR]\033[0m (" << this->app << ") " << message << endl;
    } else if (level == LogLevel::WARNING) {
      cout << "\033[33m[WARNING]\033[0m (" << this->app << ") " << message << endl;
    }
  }

};

unique_ptr<Logger> createLogger(string app) {
  return make_unique<LoggerImplementation>(app);
}