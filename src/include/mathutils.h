#pragma once

class MathUtils {
  public:
    // matrix multiplication
    virtual int** multiply(int **m1, int **m2) = 0;
    virtual int* matrix_vector(int *v, int **m) = 0;
};