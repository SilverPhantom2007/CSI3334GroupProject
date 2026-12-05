#ifndef HEX_GAME_H_
#define HEX_GAME_H_

#include "HexBoard.h"
#include "HexRenderer.h"
#include "SDL_Plotter.h"
#include <cstddef>
#include <cstdint>
#include <functional>
#include <iomanip>
#include <sstream>
#include <string>

class HexGame {
private:
  HexBoard board;
  int playerTurn;
  int turnNumber;
  int gameStatus;
  bool inTestMode;

public:
  int GetBoardSize() const;
  int GetCurrentPlayer() const;
  int GetGameStatus()
      const; // -1 = unstarted, 0 = playing, 1 or 2 to indicate winning player
  bool StartGame(); // - starts the game, returns if successfully started
  void PlayMove(int row, int column, int player); // (used only in Test mode)
  void Tick(); // - process a step of the main game loop
  void ResetGame();
  std::string HashGameState() const;
};

#endif