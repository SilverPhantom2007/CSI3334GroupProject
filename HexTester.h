#ifndef HEX_TESTER_H_
#define HEX_TESTER_H_

#include "HexGame.h"
#include <fstream>
#include <iostream>
#include <string>
class HexTester {
private:
  HexGame *game;
  int boardSize;
  std::string testInputFile;

public:
  HexTester(); // may not be necessary
  HexTester(HexGame *game, std::string inFile);

  void test();
};

#endif