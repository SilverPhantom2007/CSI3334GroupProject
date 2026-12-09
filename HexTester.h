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
  HexTester(std::string inFile);

  void Test();
};

#endif