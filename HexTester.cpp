/*
 * Author: Teal Team Six
 * Assignment Title: Hex Game Group Project
 * Assignment Description: Implement the game of Hex using knowledge of data
    structures as gained from the course and displaying a GUI with SDL_Plotter
 * Due Date: 12/09/26
 * Date Created: 11/09/26
 * Date Last Modified: 12/09/26
 */

#include "HexTester.h"
#include "HexGame.h"

HexTester::HexTester(std::string inFile) : testInputFile(inFile) {}

void HexTester::Test() {
  HexGame game;
  int boardSize;
  std::ifstream inFile;

  int player;
  int row, col;
  bool moveAccepted;
  int gameStatus;
  int moveCounter = 1;

  std::cout << "in tester mode" << std::endl;
  inFile.open(testInputFile);

  if (inFile) {
    inFile >> boardSize;
    // std::cout << boardSize << std::endl;
    game.SetBoardSize(boardSize);
    game.StartGame();

    while (inFile >> player >> row >> col) {
      // std::cout << player << ' ' << row << ' ' << col << std::endl;

      if (player == game.GetCurrentPlayer()) {
        moveAccepted = game.PlayMove(row, col, player);
      } else {
        moveAccepted = false;
      }
      gameStatus = game.GetGameStatus();

      std::cout << "MOVE " << moveCounter << ": "
                << (moveAccepted ? "ACCEPTED" : "REJECTED") << std::endl;
      std::cout << "TURN: " << game.GetCurrentPlayer() << std::endl;
      std::cout << "WINNER: ";
      if (!gameStatus) {
        std::cout << "none";
      } else {
        std::cout << gameStatus;
      }
      std::cout << std::endl;
      std::cout << "HASH: " << game.HashGameState() << std::endl;

      ++moveCounter;
    }
    inFile.close();
  } else {
    std::cerr << "ERROR: Test file not open!" << std::endl;
  }
}
