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