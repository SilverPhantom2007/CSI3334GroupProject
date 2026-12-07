#include "HexGame.h"
#include "HexRenderer.h"
#include "HexTester.h"
#include "MenuScreen.h"
#include <iostream>

#include "SDL_Plotter.h"

using namespace std;

int main(int argc, char **argv) {
  const int HEIGHT = 900;
  const int WIDTH = 1700;
  // FIXME should the window size be bigger?
  HexRenderer renderer;
  MenuScreen m;

  HexTester t("hex_sample_input.txt");

  char choice;
  // choose test or normal mode
  cout << "Play in test mode? (y/n)\n";
  cin >> choice;
  if (choice == 'y') {
    t.Test();
  } else {
    SDL_Plotter p(HEIGHT, WIDTH);

    // test sound
    p.initSound("GoodDesign.wav");
    p.playSound("GoodDesign.wav");

    while (!p.getQuit()) {
      //renderer.DrawBoard(p, 50, 50, 7);
      m.drawFullMenuScreen(p);

      p.update();
      if (p.kbhit()) {
        p.getKey();
      }
    }
  }

  return 0;
}