/*
 * Author: Teal Team Six
 * Assignment Title: Hex Game Group Project
 * Assignment Description: Implement the game of Hex using knowledge of data
    structures as gained from the course and displaying a GUI with SDL_Plotter
 * Due Date: 12/09/26
 * Date Created: 11/09/26
 * Date Last Modified: 12/09/26
 */

#include "HexGame.h"
#include "HexBoard.h"

HexGame::HexGame(int boardSize, bool inTestMode)
    : board(boardSize), gameStatus(-1), inTestMode(inTestMode) {}

int HexGame::GetBoardSize() const { return board.GetSize(); }
bool HexGame::SetBoardSize(int boardSize) {
  bool set = false;
  if (gameStatus < 0) {
    board.SetSize(boardSize);
    set = true;
  }
  return set;
}

int HexGame::GetCurrentPlayer() const { return playerTurn; }
int HexGame::GetGameStatus() const { return gameStatus; }
int HexGame::GetTurnNumber() const { return turnNumber; }

bool HexGame::StartGame() {
  bool started = false;

  if (gameStatus < 0) {
    playerTurn = 1;
    turnNumber = 1;
    gameStatus = 0;
    started = true;
  }

  return started;
}

bool HexGame::PlayMove(int row, int col, int player) {
  bool played = false;
  bool causedWin = false;

  if (!gameStatus) {
    played = board.AddCell(row, col, player);
    if (played) {
      causedWin = board.CheckPlayerWin(player);

      if (causedWin) {
        gameStatus = player;

        playerTurn = 0;
      } else {
        if (playerTurn == 1) {
          playerTurn = 2;
        } else {
          playerTurn = 1;
          ++turnNumber;
        }
      }
    }
  }

  return played;
}

void HexGame::ForfeitTurn() {
  if (!gameStatus) {
    if (playerTurn == 1) {
      playerTurn = 2;
    } else {
      playerTurn = 1;
      ++turnNumber;
    }
  }
}

void HexGame::ResetGame() {
  gameStatus = -1;
  turnNumber = 0;
  playerTurn = 0;
  board.ResetBoard();
}

std::string HexGame::HashGameState() const {
  const uint64_t MOD = 1000000007ULL;
  const uint64_t BASE = 31;

  uint64_t hash = 17;

  // Incorporate board size
  int n = board.GetSize();
  hash = (hash * BASE + n) % MOD;

  // Incorporate cell ownership in row-major order
  for (int row = 0; row < n; ++row) {
    for (int col = 0; col < n; ++col) {
      int owner = board.GetCellOwner(row, col);
      hash = (hash * BASE + owner) % MOD;
    }
  }

  // Incorporate current player
  hash = (hash * BASE + this->GetCurrentPlayer()) % MOD;

  // Incorporate game status
  hash = (hash * BASE + this->GetGameStatus()) % MOD;

  // Convert to eight-digit uppercase hexadecimal
  std::ostringstream output;
  output << std::uppercase << std::hex << std::setw(8) << std::setfill('0')
         << hash;

  return output.str();
}
