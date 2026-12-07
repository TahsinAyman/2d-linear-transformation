#include "space.h"
#include <iostream>
#include <math.h>
#include <memory>

#include <SDL2/SDL.h>
#include <algorithm>
#include <cstdint>
#include <vector>
using namespace std;

class SpaceImplementation : public Space {
private:
  int space_length;
  int **space;
  int scale;

  int y_s(double s) { return lround(space_length * scale - s * this->scale); }
  int x_s(double s) { return lround(s * this->scale + space_length * scale); }

  uint32_t toColor(int v) { return v ? 0xFFFFFFFF : 0xFF000000; }

public:
  SpaceImplementation(int space_length) {
    this->space_length = space_length;
    this->scale = 10;
    this->space = new int *[space_length * scale * 2 + 1];
    this->clear();
    this->grid();
  }
  void grid() override {
    double s = 1.0 / this->scale;
    for (double i = -space_length; i <= space_length; i = i + s) {
      this->vector(0, i);
      // cout << space_length * scale - i * scale << " ";
      // cout << i << " " << endl;
      this->vector(i, 0);
    }
  }
  void vector(double x, double y) override { space[y_s(y)][x_s(x)] = 1; };
  void clear() override {
    for (int i = 0; i < space_length * scale * 2 + 1; i++) {
      space[i] = new int[space_length * this->scale * 2 + 1];
      
    }
    this->vector(0, 0);
  };
  void print(std::ostream &os) const override {
    for (int y = 0; y < space_length * scale * 2 + 1; y++) {
      for (int x = 0; x < space_length * scale * 2 + 1; x++) {
        if (space[y][x] == 0) {
          cout << "  ";
        } else {
          cout << "# ";
        }
      }
      os << endl;
    }
    os << endl;
  };

  // void drawGrid(const int *data, int w, int h, int scale = 10) {
  //   SDL_Init(SDL_INIT_VIDEO);
  //   SDL_Window *win =
  //       SDL_CreateWindow("Grid", SDL_WINDOWPOS_CENTERED,
  //       SDL_WINDOWPOS_CENTERED,
  //                        w * scale, h * scale, 0);
  //   SDL_Renderer *ren = SDL_CreateRenderer(win, -1,
  //   SDL_RENDERER_ACCELERATED); SDL_Texture *tex = SDL_CreateTexture(ren,
  //   SDL_PIXELFORMAT_ARGB8888,
  //                                        SDL_TEXTUREACCESS_STREAMING, w, h);

  //   std::vector<uint32_t> pixels(w * h);
  //   for (int i = 0; i < w * h; i++)
  //     pixels[i] = toColor(data[i]);
  //   SDL_UpdateTexture(tex, nullptr, pixels.data(), w * sizeof(uint32_t));

  //   bool running = true;
  //   while (running) {
  //     SDL_Event e;
  //     while (SDL_WaitEventTimeout(&e, 16))
  //       if (e.type == SDL_QUIT)
  //         running = false;
  //     SDL_RenderClear(ren);
  //     SDL_RenderCopy(ren, tex, nullptr, nullptr);
  //     SDL_RenderPresent(ren);
  //   }

  //   SDL_DestroyTexture(tex);
  //   SDL_DestroyRenderer(ren);
  //   SDL_DestroyWindow(win);
  //   SDL_Quit();
  // }

  void test() override { cout << y_s(0) << " " << x_s(0); }
};

unique_ptr<Space> createSpace(int space_length) {
  return make_unique<SpaceImplementation>(space_length);
}