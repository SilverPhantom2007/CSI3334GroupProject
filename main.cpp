#include "HexGame.h"
#include "HexRenderer.h"
#include "HexTester.h"
#include "MenuScreen.h"
#include <iostream>
#include <cmath>

#include "SDL_Plotter.h"

using namespace std;

int main(int argc, char **argv) {
  const int HEIGHT = 900;
  const int WIDTH = 1200;
  const int BOARDX = 100;
  const int BOARDY = 100;
  const int BOARDSIZE = 11;

  int player = 0; // FOR TESTING ONLY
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

      renderer.DrawBoard(p, BOARDX, BOARDY, BOARDSIZE);
      //m.drawFullMenuScreen(p);
    while (!p.getQuit()) {
      p.update();
      if (p.kbhit()) {
        p.getKey();
      }

      while (p.mouseClick()) {
        const point click = p.getMouseClick();
        std::pair<bool,std::pair<int,int>> match;
        player += 1;
        renderer.OnPlayerClick(p, player % 2, BOARDX, BOARDY, BOARDSIZE, click.x, click.y);
      }
        p.update();
    }
  }

  return 0;
}