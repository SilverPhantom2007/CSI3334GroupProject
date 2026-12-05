#include "HexRenderer.h"
#include "HexTester.h"
#include <iostream>

#include "SDL_Plotter.h"

using namespace std;

int main(int argc, char **argv) {
  int height = 500;
  int width = 1000;
  HexRenderer renderer;
  char choice;
  HexTester t;

  // choose test or normal mode
  cout << "Play in test mode? (y/n)  ";
  cin >> choice;
  if (choice == 'y') {
    t.test();
  } else {
    SDL_Plotter p(height, width);

    // test sound
    p.initSound("GoodDesign.wav");
    p.playSound("GoodDesign.wav");

    while (!p.getQuit()) {
      renderer.DrawBoard(p, 50, 50, 7);

      p.update();
      if (p.kbhit()) {
        p.getKey();
      }
    }
  }

  return 0;
}