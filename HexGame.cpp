#include "HexGame.h"

int HexGame::GetBoardSize() const { return board.GetSize(); }
int HexGame::GetCurrentPlayer() const { return playerTurn; }
int HexGame::GetGameStatus() const { return gameStatus; }

void HexGame::StartGame() {
  // FIX
}
void HexGame::PlayMove(int row, int column, int player) {
  // FIX
}
void HexGame::Tick() {
  // do stuff
}

std::string HexGame::hashGameState() const {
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