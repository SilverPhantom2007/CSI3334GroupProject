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
  /*
   * Description: Default Constructor
   * Return: none
   * Precondition: all parameters are valid
   * Postcondition: creates a HexCell object
   */
  HexCell(int row, int col, int player = 0);

  /*
   * Description: Copy Constructor
   * Return: none
   * Precondition: the other HexCell is valid
   * Postcondition: creates a HexCell object
   */
  HexCell(const HexCell &other);

  /*
   * Description: = overload
   * Return: const HexCell&
   * Precondition: both HexCell objects are valid
   * Postcondition: overloads = for HexCell objects
   */
  const HexCell &operator=(const HexCell &rhs);

  // Getters & Setters
  /*
   * Description: retrieves a cell's row coordinate
   * Return: int
   * Precondition: the cell is valid and has a set row
   * Postcondition: the row is returned
   */
  int GetRow() const;

  /*
   * Description: retrieves a cell's col coordinate
   * Return: int
   * Precondition: the cell is valid and has a set col
   * Postcondition: the col is returned
   */
  int GetCol() const;

  /*
   * Description: retrieves a cell's owner (player)
   * Return: int
   * Precondition: the cell is valid and has a set player
   * Postcondition: the player is retrieved
   */
  int GetPlayer() const;

  /*
   * Description: assigns a cell its player
   * Return: void
   * Precondition: the cell is valid
   * Postcondition: sets the player
   */
  void SetPlayer(int player);

  // Equality and Hashing
  /*
   * Description: = overload
   * Return: bool
   * Precondition: both cells are valid
   * Postcondition: returns true if cells are equal and false if not
   */
  bool operator==(const HexCell &rhs) const;
};

namespace std {
template <> struct hash<HexCell> {
  /*
   * Description: Defines how to hash a HexCell to use it in an unordered_set
   * Return: size_t
   * Precondition: cell is in valid state
   * Postcondition: nothing changed, hash calculated and returned
   */
  size_t operator()(const HexCell &cell) const {
    size_t hr = hash<int>{}(cell.GetRow());
    size_t hc = hash<int>{}(cell.GetCol());
    return hr ^ (hc << 1);
  }
};
} // namespace std

#endif
