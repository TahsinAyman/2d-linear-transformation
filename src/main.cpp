#include <iostream>
#include <space.h>
#include <logger.h>
#include <mathutils.h>
using namespace std;


int main(void) {
  auto space = createSpace(25);
  auto logger = createLogger("2d-LT");
  auto math = createMathUtils();
  
  // space->vector(3, 3);
  // space->print(std::cout);
  logger->info("Test: mathutils.h");
  return 0;
}