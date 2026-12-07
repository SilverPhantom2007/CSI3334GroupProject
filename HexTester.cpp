#include "HexTester.h"
#include "HexGame.h"
HexTester::HexTester() {
}
    // may not be necessar

HexTester::HexTester(HexGame *game, std::string inFile)
    : game(game), testInputFile(inFile) {}

void HexTester::test() {
  std::ifstream inFile;

  std::cout << "in tester mode" << std::endl;
  inFile.open(testInputFile);

  if (inFile) {
    inFile >> boardSize;
  }

  // TODO: unfinished, continue test function
}