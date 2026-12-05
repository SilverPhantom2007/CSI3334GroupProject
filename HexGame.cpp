#include "HexGame.h"

int HexGame::getBoardSize() const { return board.GetSize(); }
int HexGame::getCellOwner(int row, int col) const {
  // do stuff
  return 0;
}
int HexGame::getCurrentPlayer() const { return playerTurn; }
int HexGame::getGameStatus() const {
  int status = 0;

  // check stuff

  return status;
}

void startGame() {
  // FIX
}
void playMove(int row, int column, int player) {
  // FIX
}
void tick() {
  // do stuff
}
bool IsGameOver() {
  return false; // FIX
}