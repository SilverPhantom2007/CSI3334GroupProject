#include "HexBoard.h"
#include "HexCell.h"
#include <unordered_set>

// Notes from Victor
// Aything that has "good!" over it, means that its... good
// However dont be afraid to change or further verify just in case! :)

// Good!
HexBoard::HexBoard(int size) : size(size) {}

// Good!
int HexBoard::GetSize() const { return size; }

//Good!
int HexBoard::GetCellOwner(int row, int col) const {
  int owner = 0;

  std::unordered_set<HexCell>::const_iterator cell =
      board.find(HexCell(row, col));

  if (cell != board.cend()) {
    owner = cell->GetPlayer();
  }

  return owner;
}


//Good!
bool HexBoard::AddCell(int row, int col, int player) {
  bool added = false;
  HexCell newCell(row, col, player);
  if (board.find(newCell) == board.end()) { // newCell isn't found
    // https://en.cppreference.com/cpp/container/unordered_set/find
    // https://en.cppreference.com/cpp/container/unordered_set/end
    added = board.insert(newCell).second;
  }
  return added;
}


//Good!
bool HexBoard::CheckPlayerWin(int player) const {
  std::unordered_set<HexCell> visitedCells;
  bool finalCheck = false;

  // this isn't quite right. needs to check starting at a side.
  // Victor - ok  added GetRow/GetCol to check specifically for specific side
  for (const HexCell &cell : board) {

    // Make sure its corresponding player
    if (cell.GetPlayer() == player) {

      if (player == 1 && cell.GetRow() == 0) {
        if (CheckPlayerWinRecursive(player, cell, &visitedCells)) {
          finalCheck = true;
        }
      }

      if (player == 2 && cell.GetCol() == 0) {
        if (CheckPlayerWinRecursive(player, cell, &visitedCells)) {
          finalCheck = true;
        }
      }
    }
  }

  // returns if its either player 1 or 2 or neither (aka any other number)
  return finalCheck;
}

//For addison, this is all commented out because it's A) partly undone and B) havent stress tested it 
bool HexBoard::CheckPlayerWinRecursive( int player, const HexCell &cell, std::unordered_set<HexCell> *visitedCells) const {
  return false;
}

void HexBoard::ResetBoard() { board.clear(); }
