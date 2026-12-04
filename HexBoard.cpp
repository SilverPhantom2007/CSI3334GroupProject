#include "HexBoard.h"
#include "HexCell.h"
#include <unordered_set>


//This is a test
int HexBoard::GetSize() const { return size; }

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

bool HexBoard::CheckPlayerWin(int player) const {
  std::unordered_set<HexCell> visitedCells;
  bool finalCheck = false;
  for(const HexCell &cell : board){

    // Make sure its cooresponding player
      if(cell.GetPlayer() == player){

          if(player == 1 && cell.GetRow() == 0){
              if(CheckPlayerWinRecursive(player, cell, visitedCells)){
                  finalCheck = true;
              }
          }

          if (player == 2 && cell.GetRow() == 0){
              if(CheckPlayerWinRecusive(player, cell, visitedCells)){
                  finaCheck = true;
              }
          }
      }
  }

  // returns if its either player 1 or 2 or neither (aka any other number)
  return finalCheck;
}

bool HexBoard::CheckPlayerWinRecursive(int player, const HexCell &cell,std::unordered_set<HexCell> &visitedCells) {
  return false;
}
