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

std::string HexGame::hashGameState() const {
  const uint64_t MOD = 1000000007ULL;
  const uint64_t BASE = 31;

  uint64_t hash = 17;

  // Incorporate board size
  int n = this->getBoardSize();
  hash = (hash * BASE + n) % MOD;

  // Incorporate cell ownership in row-major order
  for (int row = 0; row < n; ++row) {
    for (int col = 0; col < n; ++col) {
      int owner = this->getCellOwner(row, col);
      hash = (hash * BASE + owner) % MOD;
    }
  }

  // Incorporate current player
  hash = (hash * BASE + this->getCurrentPlayer()) % MOD;

  // Incorporate game status
  hash = (hash * BASE + this->getGameStatus()) % MOD;

  // Convert to eight-digit uppercase hexadecimal
  std::ostringstream output;
  output << std::uppercase << std::hex << std::setw(8) << std::setfill('0')
      << hash;

  return output.str();
}
