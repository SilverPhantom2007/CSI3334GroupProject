/*
 * Author: Teal Team Six
 * Assignment Title: Hex Game Group Project
 * Assignment Description: Implement the game of Hex using knowledge of data
    structures as gained from the course and displaying a GUI with SDL_Plotter
 * Due Date: 12/09/26
 * Date Created: 11/09/26
 * Date Last Modified: 12/09/26
 */

#ifndef HEX_GAME_H_
#define HEX_GAME_H_

#include "HexBoard.h"
#include "HexRenderer.h"
#include "SDL_Plotter.h"
#include <cstddef>
#include <cstdint>
#include <functional>
#include <iomanip>
#include <sstream>
#include <string>

class HexGame {
private:
  HexBoard board;
  int playerTurn;
  int turnNumber;
  int gameStatus;
  bool inTestMode;

public:
 /*
  * Description: Default Constructor
  * Return: none
  * Precondition: all parameters are valid
  * Postcondition: creates a HexGame object
  */
  HexGame(int boardSize = 7, bool inTestMode = false);

  /*
  * Description: retrieves the board size
  * Return: int
  * Precondition: the board size is set
  * Postcondition: the size is returned
  */
  int GetBoardSize() const;
  /*
  * Description: assigns the board size
  * Return: bool
  * Precondition: 
  * Postcondition: the board size is set (returns true if successful
  *           and false if attempted when the game is running)
  */
  bool SetBoardSize(int boardSize); 

 /*
  * Description: retrieves the current player
  * Return: int
  * Precondition: the game is active
  * Postcondition: returns the player identifier
  */
  int GetCurrentPlayer() const;
 /*
  * Description: 
  * Return: int
  * Precondition: 
  * Postcondition: 
  */
  int GetTurnNumber() const;

  // -1 = unstarted, 0 = playing, 1 or 2 to indicate winning player
  /*
  * Description: 
  * Return: 
  * Precondition: 
  * Postcondition: 
  */
  int GetGameStatus() const;

  // - starts the game, returns if successfully started
  /*
  * Description: 
  * Return: 
  * Precondition: 
  * Postcondition: 
  */
  bool StartGame();

  // tries to place a cell, returns if successfully
  // placed. Also updates gameStatus if it caused a win
  /*
  * Description: 
  * Return: 
  * Precondition: 
  * Postcondition: 
  */
  bool PlayMove(int row, int col, int player);

  /*
  * Description: 
  * Return: 
  * Precondition: 
  * Postcondition: 
  */
  void ForfeitTurn();

  /*
  * Description: 
  * Return: 
  * Precondition: 
  * Postcondition: 
  */
  void ResetGame();

  /*
  * Description: 
  * Return: 
  * Precondition: 
  * Postcondition: 
  */
  std::string HashGameState() const;
};

#endif