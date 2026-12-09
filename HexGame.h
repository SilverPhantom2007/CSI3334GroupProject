/*
 * Author: Teal Team Six
 * Assignment Title: Hex Game Group Project
 * Assignment Description: Implement the game of Hex using knowledge of data
    structures as gained from the course and displaying a GUI with SDL_Plotter
 * Due Date: 12/09/26
 * Date Created: 11/09/26
 * Date Last Modified: 12/09/26
 */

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
  HexGame(int boardSize = 7, bool inTestMode = false);

  int GetBoardSize() const;
  bool SetBoardSize(int boardSize); // returns if successfully sets size: will
                                    // not set if game running

  int GetCurrentPlayer() const;
  int GetTurnNumber() const;

  // -1 = unstarted, 0 = playing, 1 or 2 to indicate winning player
  int GetGameStatus() const;

  // - starts the game, returns if successfully started
  bool StartGame();

  // tries to place a cell, returns if successfully
  // placed. Also updates gameStatus if it caused a win
  bool PlayMove(int row, int col, int player);

  void ForfeitTurn();

  void ResetGame();

  std::string HashGameState() const;
};

#endif