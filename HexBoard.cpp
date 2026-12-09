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

// Good!
void HexBoard::SetSize(int size) { this->size = size; }

// Good!
int HexBoard::GetCellOwner(int row, int col) const {
  int owner = 0;

  std::unordered_set<HexCell>::const_iterator cell =
      board.find(HexCell(row, col));

  if (cell != board.cend()) {
    owner = cell->GetPlayer();
  }

  return owner;
}

// Good!
bool HexBoard::AddCell(int row, int col, int player) {
  bool added = false;

  if (row >= 0 && row < size && col >= 0 && col < size) {
    HexCell newCell(row, col, player);
    if (board.find(newCell) == board.end()) { // newCell isn't found
      // https://en.cppreference.com/cpp/container/unordered_set/find
      // https://en.cppreference.com/cpp/container/unordered_set/end
      added = board.insert(newCell).second;
    }
  }

  return added;
}

// done!
bool HexBoard::CheckPlayerWin(int player) const {

    std::unordered_set<HexCell> visitedCells;

    bool finalCheck = false;

    // Check starting from the corresponding side of the board
    for (std::unordered_set<HexCell>::const_iterator it = board.begin();
         !finalCheck && it != board.end(); ++it) {

        const HexCell& cell = *it;

        // Make sure its the corresponding player
        if (cell.GetPlayer() == player) {

            // Check if P1 starts at the top
            if (player == 1 && cell.GetRow() == 0) {

                if (CheckPlayerWinRecursive(player, cell, &visitedCells)) {
                    finalCheck = true;
                }
            }

            // Check if P2 starts at the left side
            if (player == 2 && cell.GetCol() == 0) {

                if (CheckPlayerWinRecursive(player, cell, &visitedCells)) {
                    finalCheck = true;
                }
            }
        }
    }

    // Return whether the player has won
    return finalCheck;
}


bool HexBoard::CheckPlayerWinRecursive(
    int player, const HexCell &cell,
    std::unordered_set<HexCell> *visitedCells) const {

    // Check if cell has already been visited
    if (visitedCells->count(cell) != 0) {

        // If already visited, return false
        return false;
    }

    // Mark cell as visited
    visitedCells->insert(cell);

    // Check if P1 has reached the bottom
    if (player == 1 && cell.GetRow() == size - 1) {
        return true;
    }

    // Check if P2 has reached the right side
    if (player == 2 && cell.GetCol() == size - 1) {
        return true;
    }

    // The 6 neighboring sides of a hexagon
    const int rowChange[6] = {-1, -1, 0, 0, 1, 1};
    const int colChange[6] = {0, 1, -1, 1, -1, 0};

    // Go through each neighboring cell
    for (int i = 0; i < 6; i++) {

        int newRow = cell.GetRow() + rowChange[i];
        int newCol = cell.GetCol() + colChange[i];

        // Make sure neighbors are within range of board
        if (newRow >= 0 && newRow < size &&
            newCol >= 0 && newCol < size) {

            // Create a cell to search for on the board
            HexCell neighborCell(newRow, newCol, player);

            // Find the neighboring cell on the actual board
            std::unordered_set<HexCell>::const_iterator it =
                board.find(neighborCell);

            // Make sure the neighboring cell actually exists
            if (it != board.end()) {

                // Make sure the neighbor belongs to the same player
                if (it->GetPlayer() == player) {

                    // Recursively check the neighboring cell
                    if (CheckPlayerWinRecursive(player, *it, visitedCells)) {

                        return true;
                    }
                }
            }
        }
    }

    // No winning path was found
    return false;
}

void HexBoard::ResetBoard() { board.clear(); }









/*
// For addison, this is all commented out because it's A) partly undone and B)
// havent stress tested it
//  For Victor, I believe I have finished it, but I shall keep it commented out
//  until you have looked it over!
bool HexBoard::CheckPlayerWinRecursive(
    int player, const HexCell &cell,
    std::unordered_set<HexCell> *visitedCells) const {
  

  // Check if cell has been visited-
  if(visitedCells->count(cell) != 0){
    // If already visited, a dead end has been hit and we can return false
    return false;
  }

  // Mark cell as visited
  visitedCells->insert(cell);

  // Check if P1 has reached end
  if(player == 1 && cell.GetRow() == size - 1){
    return true
  }

  // Check if P2 has reached right side
  if(player == 2 && cell.GetCol() == size - 1){
    return true;
  }

  // Now the ugly part.... the 6 sides since it a hexagon
  // Why these numbers? They represent each side so for example- starting far
  left
  // (0,-1), top left:(-1,0), top right: (-1,1), far right:(0,1), bottom left:
  (1,0), bottom right:(1,-1).

  const int rowChange[6] =  {-1, -1, 0, 0, 1, 1};
  const int colChange[6] = {0, 1, -1, -1, 1, 0};

  // Now go through each neighboring cell-

  for (int i = 0; i < 6; i++){
    int newRow = cell.getRow() + rowChange[i];
    int newCol = cell.getCol() + colChange[i];

    // Make sure neighbors are within range of board
    if (newRow >= 0 && newRow < size &&
        newCol >= 0 && newCol < size) {
        // If the neighbor cell is within range,
        // use it in the next recursion
        HexCell neighborCell(newRow, newCol, player);

        // if a win is detected, exit the loop by returning true
        if (CheckPlayerWinRecursive(player, neighborCell, visitedCells)) {
            return true;
        }
    }
  }

  

  
  // No wining pair was found. return false.
  return false;
}
*/

