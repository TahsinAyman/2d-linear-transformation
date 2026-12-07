#pragma once
#include <iostream>
#include <memory>
#include <string>
using namespace std;

class Space {
public:
  virtual void print(std::ostream &os) const = 0;
  virtual void vector(double x, double y) = 0;
  virtual void clear() = 0;
  virtual void test() = 0;
  virtual void grid() = 0;
  friend std::ostream &operator<<(std::ostream &os, const Space &p) {
    p.print(os);
    return os;
  };
  virtual ~Space() = default;
};

unique_ptr<Space> createSpace(int space_length);