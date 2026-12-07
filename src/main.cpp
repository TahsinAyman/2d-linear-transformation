#include <iostream>
#include <space.h>
#include <logger.h>
#include <mathutils.h>
using namespace std;


int main(void) {
  auto space = createSpace(10);
  auto logger = createLogger("2d-LT");
  // auto math = createMathUtils();
  
  // space->vector(0, 5);
  // space->vector(-8.66, 0);
  // space->vector(2, 6.155);
  // space->vector(3, 6.732);

  // space->vector(0, -1.4);
  space->print(std::cout);
  // space->test();
  cout << endl;
  logger->info("Test: mathutils.h");
  return 0;
}