#include "logger.h"
#include <iostream>
using namespace std;

int space_length = 25;
// scalar point to index
int y_s(int s) { return space_length - s; }
int x_s(int s) { return s + space_length; }
void place_vector(int x, int y, char **space) {

  space[y_s(y)][x_s(x)] = '#'; 
}
void clear_space(char **space) {
  for (int i = -space_length; i <= space_length; i++) {
    // cout << "here" << endl;
    space[y_s(i)] = new char[space_length * 2 + 1];
  }
  space[y_s(0)][x_s(0)] = '#';
}
void print_space(char **space) {
  for (int y = 0; y < space_length * 2 + 1; y++) {
    for (int x = 0; x < space_length * 2 + 1; x++) {
      cout << space[y][x] << "  ";
    }
    cout << endl;
  }
}
void place_shape(char **space) {
  place_vector(3, 3, space);
  place_vector(3, 4, space);
  place_vector(4, 4, space);
  place_vector(4, 3, space);
}

int main(void) {
  // construction
  char **space;
  space = new char *[space_length * 2 + 1];
  for (int i = -space_length; i <= space_length; i++) {
    space[y_s(i)] = new char[space_length * 2 + 1];
  }

  place_vector(0, 0, space);
  place_shape(space);

  print_space(space);
  return 0;
}