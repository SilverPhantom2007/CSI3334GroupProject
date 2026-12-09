/*
 * Author: Teal Team Six
 * Assignment Title: Hex Game Group Project
 * Assignment Description: Implement the game of Hex using knowledge of data
    structures as gained from the course and displaying a GUI with SDL_Plotter
 * Due Date: 12/09/26
 * Date Created: 11/09/26
 * Date Last Modified: 12/09/26
 */

#include "HexCell.h"

HexCell::HexCell(int row, int col, int player)
    : row(row), col(col), player(player) {}

HexCell::HexCell(const HexCell &other)
    : row(other.row), col(other.col), player(other.player) {}

const HexCell &HexCell::operator=(const HexCell &rhs) {
  row = rhs.row;
  col = rhs.col;
  player = rhs.player;

  return *this;
}

int HexCell::GetRow() const { return row; }
int HexCell::GetCol() const { return col; }
int HexCell::GetPlayer() const { return player; }

inline void HexCell::SetPlayer(int player) { this->player = player; }

bool HexCell::operator==(const HexCell &rhs) const {
  return row == rhs.row && col == rhs.col;
}
