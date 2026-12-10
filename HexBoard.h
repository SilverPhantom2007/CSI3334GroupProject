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

  /*
   * Description: DFS recursive helper function for CheckPlayerWin
   * Return: bool
   * Precondition: visitedCells is in valid state
   * Postcondition: finds a path of neighboring cells and returns true if
   *          it goes from one eligible end of the board to the other (and false
   * if not)
   */
  bool CheckPlayerWinRecursive(int player, const HexCell &cell,
                               std::unordered_set<HexCell> *visitedCells) const;

public:
  /*
   * Description: Constructor
   * Return: none
   * Precondition: proper paramaters are passed for size
   * Postcondition: a HexBoard object is created
   */
  HexBoard(int size);

  /*
   * Description: retrieves the size of the board
   * Return: int
   * Precondition: the board is sized
   * Postcondition: returns size
   */
  int GetSize() const;
  /*
   * Description: sets the size of the board
   * Return: void
   * Precondition: the size has been provided
   * Postcondition: the board size is assigned
   */
  void SetSize(int size);

  /*
   * Description: finds the owner (player) of a cell
   * Return: int
   * Precondition: the cell exists with valid coordinates
   * Postcondition: returns an int to indicate which player ownns the cell
   */
  int GetCellOwner(int row, int col) const;
  /*
   * Description: Adds a cell to the board
   * Return: bool
   * Precondition: the cell must not already exist
   * Postcondition: the cell is added to the unordered set "board"
   *          and returns true if the insert was successful (false if not)
   */
  bool AddCell(int row, int col, int player);
  /*
   * Description: checks to see if a player has won the game
   * Return: bool
   * Precondition: a player turn has just concluded
   * Postcondition: finds a path of neighboring cells and returns true if
   *          it goes from one eligible end of the board to the other (and false
   * if not)
   */
  bool CheckPlayerWin(int player) const;

  /*
   * Description: resets the board to its original state
   * Return: void
   * Precondition: the board contains cells
   * Postcondition: the hex cells are cleared from the unordered set "board"
   */
  void ResetBoard();
};

#endif
