/*
 * Author: Teal Team Six
 * Assignment Title: Hex Game Group Project
 * Assignment Description: Implement the game of Hex using knowledge of data
    structures as gained from the course and displaying a GUI with SDL_Plotter
 * Due Date: 12/09/26
 * Date Created: 11/09/26
 * Date Last Modified: 12/09/26
 */

#ifndef HEX_CELL_H_
#define HEX_CELL_H_

#include <cstddef>
#include <functional>

class HexCell {
private:
  int row, col;
  int player;

public:
  // Constructors
  HexCell(int row, int col, int player = 0);

  HexCell(const HexCell &other);

  const HexCell &operator=(const HexCell &rhs);

  // Getters & Setters
  int GetRow() const;

  int GetCol() const;

  int GetPlayer() const;

  void SetPlayer(int player);

  // Equality and Hashing
  bool operator==(const HexCell &rhs) const;
};

namespace std {
template <> struct hash<HexCell> {
  size_t operator()(const HexCell &cell) const {
    size_t hr = hash<int>{}(cell.GetRow());
    size_t hc = hash<int>{}(cell.GetCol());
    return hr ^ (hc << 1);
  }
};
} // namespace std

#endif
