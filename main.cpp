#include "HexGame.h"
#include "HexRenderer.h"
#include "HexTester.h"
#include "MenuScreen.h"
#include <cmath>
#include <ctime>
#include <iostream>

#include "SDL_Plotter.h"

using namespace std;

int main(int argc, char **argv) {
  const int HEIGHT = 900;
  const int WIDTH = 1650;
  const int BOARDX = 100;
  const int BOARDY = 100;
  int boardSize = 0;
  bool flag = false;

  // -TIMER CODE-
  const int INTERVAL = 30000; // timer temporarily lasts for 30 seconds, must
                              // make function to choose between different times
  time_t startTime;

  int player = 0; // FOR TESTING ONLY
  HexRenderer renderer;
  MenuScreen m;

  HexTester t("hex_sample_input_4.txt");

  char choice;
  // choose test or normal mode
  cout << "Play in test mode? (y/n)\n";
  cin >> choice;
  if (choice == 'y') {
    // TEST MODE
    t.Test();
  } else {
    // GRAPHICAL MODE
    SDL_Plotter p(HEIGHT, WIDTH);
    HexGame game;

    // test sound
    p.initSound("GoodDesign.wav");
    p.playSound("GoodDesign.wav");

    bool exitMenu = false;
    m.drawFullMenuScreen(renderer, p);
    p.update();
    while (!exitMenu && !p.getQuit()) {
      if (p.mouseClick()) {
        const point menuClick = p.getMouseClick();
        boardSize = renderer.MenuScreenClick(p, menuClick.x, menuClick.y);
        if (boardSize != 0) {
          exitMenu = true;
        }
      }
    }

    p.clear();
    // renderer.DrawRect(p, 0, 0, WIDTH, HEIGHT, {255, 255, 255});
    // Fixed! - victor
    renderer.DrawRect(p, WIDTH / 2, HEIGHT / 2, WIDTH, HEIGHT, {255, 255, 255});
    renderer.DrawBoard(p, BOARDX, BOARDY, boardSize);

    // -TIMER CODE-
    time(&startTime);

    game.SetBoardSize(boardSize);
    game.StartGame();

    while (game.GetGameStatus() == 0 && !p.getQuit()) {
      p.update();
      if (p.kbhit()) {
        p.getKey();
      }

      while (p.mouseClick()) {
        const point click = p.getMouseClick();
        std::pair<bool, std::pair<int, int>> match =
            renderer.CheckHexBoardCoordMatch(
                BOARDX, BOARDY, game.GetBoardSize(), click.x, click.y);
        if (match.first) {
          int currentPlayer = game.GetCurrentPlayer();
          bool moveAccepted = game.PlayMove(match.second.second,
                                            match.second.first, currentPlayer);
          if (moveAccepted) {
            renderer.OnPlayerClickHex(p, currentPlayer,BOARDX, BOARDY,boardSize, click.x, click.y);

            p.initSound("PlaceClick.wav");
            p.playSound("PlaceClick.wav");
        	     // Check if like... any player has won
        	     int winner = game.GetGameStatus();

        	     // Check if red 
        	     if (winner == 1) {
        	       p.initSound("WinSound.wav");
        	       p.playSound("WinSound.wav");

        	       cout << "RED WINS!" << endl;
        	     }

        	     // else then blue
        	     else if (winner == 2) {
        	       p.initSound("WinSound.wav");
        	       p.playSound("WinSound.wav");

        	       cout << "BLUE WINS!" << endl;
        	     }
          }
        }
      }

      // -TIMER CODE-
      time_t currentTime;
      time(&currentTime);
      if (currentTime - startTime >= INTERVAL) {
        // update the current player
        startTime = currentTime;
      }

      p.update();
    }

    if (game.GetGameStatus() > 0) {
      p.initSound("WinSound.wav");
      p.playSound("WinSound.wav");

      color winColor;
      if (game.GetGameStatus() == 1) {
        winColor = color(255, 0, 0);
      } else if (game.GetGameStatus() == 2) {
        winColor = color(0, 0, 255);
      }

      renderer.DrawRect(p, WIDTH - 200, HEIGHT / 2, 100, 100, winColor);

      while (!p.getQuit()) {
        p.update();
        if (p.kbhit()) {
          p.getKey();
        }
      }
    }
  }

  return 0;
}
