/*
 * Author: Teal Team Six
 * Assignment Title: Hex Game Group Project
 * Assignment Description: Implement the game of Hex using knowledge of data
    structures as gained from the course and displaying a GUI with SDL_Plotter
 * Due Date: 12/09/26
 * Date Created: 11/09/26
 * Date Last Modified: 12/09/26
 */

#ifndef HEX_TESTER_H_
#define HEX_TESTER_H_

#include "HexGame.h"
#include <fstream>
#include <iostream>
#include <string>

class HexTester {
private:
  std::string testInputFile;

public:
  // Constructor
  HexTester(std::string inFile);

  /*
   * description: opens the test file and runs through the game, then outputs
                  result to cout
   * return: void
   * precondition: test file must have valid syntax
   * postcondition: test file has been read, output has been output to cout
   */
  void Test();
};

#endif