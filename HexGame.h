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
  HexRenderer renderer;
  SDL_Plotter plotter;
  int playerTurn;
  int turnNumber;
  bool inTestMode;
  bool gameStatus;

public:
  int GetBoardSize() const;
  int GetCurrentPlayer() const;
  int GetGameStatus() const; // 0 = unset, 1 or 2 to indicate winning player
  void StartGame();          // - starts the game
  void PlayMove(int row, int column, int player); // (used only in Test mode)
  void Tick(); // - process a step of the main game loop
  std::string hashGameState() const;
};

#endif