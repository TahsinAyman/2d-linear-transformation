#pragma once

#include <memory>
using namespace std;

class MathUtils {
public:
  // matrix multiplication
  virtual int **multiply(int **m1, int **m2) = 0;
  // matrix vector multiplication
  virtual int *matrix_vector(int *v, int **m) = 0;
};

unique_ptr<MathUtils> createMathUtils();