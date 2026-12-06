#include <iostream>
using namespace std;

void test_access(int **space, int space_length) {
  for (int i = 0; i < space_length * 2 + 1; i++) {
    for (int j = 0; j < space_length * 2 + 1; j++) {
      cout << space[i][j] << "(" << i << " " << j << ")" << " ";
    }
    cout << endl;
  }
};