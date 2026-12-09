/*
 * Author: Teal Team Six
 * Assignment Title: Hex Game Group Project
 * Assignment Description: Implement the game of Hex using knowledge of data
    structures as gained from the course and displaying a GUI with SDL_Plotter
 * Due Date: 12/09/26
 * Date Created: 12/07/26
 * Date Last Modified: 12/09/26
 */

#include "MenuScreen.h"

void MenuScreen::drawFullMenuScreen(HexRenderer &renderer,
                                    SDL_Plotter &plotter) {
  renderer.DrawBoard(plotter, -500, 0, 100);
  drawWordHex(renderer, plotter);
  drawSizeOptions(renderer, plotter);
}

void MenuScreen::drawH(HexRenderer &renderer, SDL_Plotter &plotter, int x,
                       int y, int width, int height, color fillColor) {
  renderer.DrawRect(plotter, x - width / 2 + height / 10, y, height / 5, height,
                    fillColor);
  renderer.DrawRect(plotter, x, y, width, height / 5, fillColor);
  renderer.DrawRect(plotter, x + width / 2 - height / 10, y, height / 5, height,
                    fillColor);
}

void MenuScreen::drawE(HexRenderer &renderer, SDL_Plotter &plotter, int x,
                       int y, int width, int height, color fillColor) {
  renderer.DrawRect(plotter, x - width / 2 + height / 10, y, height / 5, height,
                    fillColor);
  renderer.DrawRect(plotter, x, y, width, height / 5, fillColor);
  renderer.DrawRect(plotter, x, y + height / 2 - height / 10, width, height / 5,
                    fillColor);
  renderer.DrawRect(plotter, x, y - height / 2 + height / 10, width, height / 5,
                    fillColor);
}

void MenuScreen::drawX(HexRenderer &renderer, SDL_Plotter &plotter, int x,
                       int y, int width, int height, color fillColor) {
  int leftX = x - width / 2;
  int rightX = x + width / 2;
  int topY = y - height / 2;
  int bottomY = y + height / 2;

  for (int i = leftX; i < rightX; i++) {
    for (int j = topY; j < bottomY; j++) {
      if (j <= (height / width) * (i - x) + y + (width * 2 / 5) &&
          j >= (height / width) * (i - x) + y - (width * 2 / 5)) {
        plotter.plotPixel(i, j, fillColor);
      }
      if (j <= -1 * (height / width) * (i - x) + y + (width * 2 / 5) &&
          j >= -1 * (height / width) * (i - x) + y - (width * 2 / 5)) {
        plotter.plotPixel(i, j, fillColor);
      }
    }
  }
}

void MenuScreen::drawWordHex(HexRenderer &renderer, SDL_Plotter &plotter) {
  drawH(renderer, plotter, 650, 300, 150, 300, {0, 0, 0});
  drawE(renderer, plotter, 830, 300, 150, 300, {0, 0, 0});
  drawX(renderer, plotter, 1010, 300, 150, 300, {0, 0, 0});
}

// Rn it's just 2 black boxes
// add the numbers 7 9
// make a function draw7 draw9 and draw11 for each
// make sure sizes aren't hardcoded
// call each function in the appropriate place
// add a border to the box if desired
// maybe box can be gray
// FIXME drawrect is a member function of hex renderer.
void MenuScreen::drawSizeOptions(HexRenderer &renderer, SDL_Plotter &plotter) {
  int boxWidth = 160;
  int boxHeight = 80;

  renderer.DrawRect(plotter, 650, 700, boxWidth, boxHeight, {0, 0, 0});
  drawX(renderer, plotter, 650, 700, 20, 40, {200, 200, 200});
  draw7(renderer, plotter, 600, 680);
  draw7(renderer, plotter, 690, 680);

  renderer.DrawRect(plotter, 830, 700, boxWidth, boxHeight, {0, 0, 0});
  drawX(renderer, plotter, 830, 700, 20, 40, {200, 200, 200});
  draw9(renderer, plotter, 780, 680);
  draw9(renderer, plotter, 870, 680);

  renderer.DrawRect(plotter, 1010, 700, boxWidth, boxHeight, {0, 0, 0});
  drawX(renderer, plotter, 1010, 700, 20, 40, {200, 200, 200});
  draw11(renderer, plotter, 960, 700);
  draw11(renderer, plotter, 1040, 700);
}

// these aren't the prettiest but hey they work
// if you want you can upgrade them!
void MenuScreen::draw7(HexRenderer &renderer, SDL_Plotter &plotter, int x,
                       int y) {
  renderer.DrawRect(plotter, x, y, 25, 10, {200, 200, 200});
  renderer.DrawRect(plotter, x + 15, y + 20, 10, 50, {200, 200, 200});
}

void MenuScreen::draw9(HexRenderer &renderer, SDL_Plotter &plotter, int x,
                       int y) {
  draw7(renderer, plotter, x, y);
  renderer.DrawRect(plotter, x, y + 20, 25, 10, {200, 200, 200}); // horizontal
  renderer.DrawRect(plotter, x - 7, y + 10, 10, 20,
                    {200, 200, 200}); // vertical
}

void MenuScreen::draw11(HexRenderer &renderer, SDL_Plotter &plotter, int x,
                        int y) {
  renderer.DrawRect(plotter, x, y, 10, 50, {200, 200, 200});
  renderer.DrawRect(plotter, x + 20, y, 10, 50, {200, 200, 200});
}
