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
  HexTester test;
  MenuScreen menu;
  char choice;

  // choose test or normal mode
  cout << "Play in test mode? (y/n)  ";
  cin >> choice;
  if (choice == 'y') {
    test.test();
  } else {
    SDL_Plotter plotter(HEIGHT, WIDTH);

    // test sound
    plotter.initSound("GoodDesign.wav");
    plotter.playSound("GoodDesign.wav");

    while (!plotter.getQuit()) {
      menu.drawFullMenuScreen(plotter);
      //renderer.DrawBoard(plotter, 100, 100, 7);

      plotter.update();
      if (plotter.kbhit()) {
        plotter.getKey();
      }
    }
  }

  return 0;
}