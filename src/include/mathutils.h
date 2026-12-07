#pragma once

#include <memory>
using namespace std;

class MathUtils {
public:
  // matrix multiplication 2x2
  // virtual int **multiply(int **m1, int **m2) = 0;
  // // matrix vector multiplication 2x2 * 1x2
  // virtual int *matrix_vector(int *v, int **m) = 0;
};

unique_ptr<MathUtils> createMathUtils();