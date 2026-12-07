#include "mathutils.h"
#include <iostream>
#include <memory>
using namespace std;

class MathUtilsImplementation : public MathUtils {
public:
  // // matrix multiplication
  // int **multiply(int **m1, int **m2) {
  //   // TODO: Matrix multiplication for change in space
  //   return nullptr;
  // }
  // // matrix vector multiplication
  // int *matrix_vector(int *v, int **m) {
  //   // TODO: Matrix multiplication with vector for linear transformation
  //   return nullptr;
  // }
};

unique_ptr<MathUtils> createMathUtils() {
  return make_unique<MathUtilsImplementation>();
}