#pragma once

#include "loglevel.h"
#include <iostream>
#include <memory>
using namespace std;

class Logger {
public:

  virtual void setApp(string app) = 0;
  virtual void log(string message, LogLevel level) = 0;


  void success(string message) { this->log(message, LogLevel::SUCCESS); }
  void info(string message) { this->log(message, LogLevel::INFO); }
  void warning(string message) { this->log(message, LogLevel::WARNING); }
  void error(string message) { this->log(message, LogLevel::ERROR); }

  virtual ~Logger() = default;
};
unique_ptr<Logger> createLogger(string app);