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

      renderer.DrawBoard(p, 100, 100, 11);
      //m.drawFullMenuScreen(p);
    while (!p.getQuit()) {
      p.update();
      if (p.kbhit()) {
        p.getKey();
      }

      while (p.mouseClick()) {
        const point click = p.getMouseClick();
        std::pair<bool,std::pair<int,int>> match;
        match = renderer.CheckHexBoardCoordMatch(100,100,11,click.x,click.y);
        if (match.first) {
          int xcoord = (match.second.first * renderer.SetHexRadius(11) * sqrt(3)) 
            + match.second.second * (renderer.SetHexRadius(11) * sqrt(3) / 2) + 100;
          int ycoord = match.second.second * (3 * renderer.SetHexRadius(11) / 2) + 100;
          renderer.DrawHex(p,xcoord,ycoord,renderer.SetHexRadius(11),{0,200,200});
        }
        p.update();
    }
    }
  }

  return 0;
}