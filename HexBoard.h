/*
 * Author: Teal Team Six
 * Assignment Title: Hex Game Group Project
 * Assignment Description: Implement the game of Hex using knowledge of data
    structures as gained from the course and displaying a GUI with SDL_Plotter
 * Due Date: 12/09/26
 * Date Created: 11/09/26
 * Date Last Modified: 12/09/26
 */

#ifndef HEX_BOARD_H_
#define HEX_BOARD_H_

#include "HexCell.h"
#include <unordered_set>

class HexBoard {
private:
  std::unordered_set<HexCell> board;
  int size;

  bool CheckPlayerWinRecursive(int player, const HexCell &cell,
                               std::unordered_set<HexCell> *visitedCells) const;

public:
  HexBoard(int size);

  int GetSize() const;
  void SetSize(int size);

  int GetCellOwner(int row, int col) const;
  bool AddCell(int row, int col, int player);
  bool CheckPlayerWin(int player) const;

  void ResetBoard();
};

#endif
