#include "space.h"
#include <iostream>
#include <memory>
using namespace std;

class SpaceImplementation : public Space {
private:
  int space_length;
  char **space;

  int y_s(int s) { return space_length - s; }
  int x_s(int s) { return s + space_length; }

public:
  SpaceImplementation(int space_length) {
    this->space_length = space_length;
    this->space = new char *[space_length * 2 + 1];
    this->clear();
  }
  void vector(double x, double y) override { space[y_s(y)][x_s(x)] = '#'; };
  void clear() override {
    for (int i = -space_length; i <= space_length; i++) {
      space[y_s(i)] = new char[space_length * 2 + 1];
    }
    this->vector(0, 0);
  };
  void print(std::ostream &os) const override {
    for (int y = 0; y < space_length * 2 + 1; y++) {
      for (int x = 0; x < space_length * 2 + 1; x++) {
        os << space[y][x] << "  ";
      }
      os << endl;
    }
  };
};

unique_ptr<Space> createSpace(int space_length) {
  return make_unique<SpaceImplementation>(space_length);
}