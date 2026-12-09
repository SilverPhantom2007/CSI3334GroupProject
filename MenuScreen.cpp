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

/*
 * description: draws the menu screen
 * return: void
 * precondition: all parameters are valid
 * postcondition: the menu screen is drawn!
*/
void MenuScreen::drawFullMenuScreen(HexRenderer &renderer,
                                    SDL_Plotter &plotter) {
  renderer.DrawBoard(plotter, -500, 0, 100);
  drawWordHex(renderer, plotter);
  drawSizeOptions(renderer, plotter);
}

/*
 * description: draws the letter H
 * return: void
 * precondition: all parameters are valid
 * postcondition: an H is drawn
*/
void MenuScreen::drawH(HexRenderer &renderer, SDL_Plotter &plotter, int x,
                       int y, int width, int height, color fillColor) {
  renderer.DrawRect(plotter, x - width / 2 + height / 10, y, height / 5, height,
                    fillColor);
  renderer.DrawRect(plotter, x, y, width, height / 5, fillColor);
  renderer.DrawRect(plotter, x + width / 2 - height / 10, y, height / 5, height,
                    fillColor);
}

/*
 * description: draws an E
 * return: void
 * precondition: all parameters are valid
 * postcondition: an E is drawn
*/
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


/*
 * description: draws an X
 * return: void
 * precondition: all parameters are valid
 * postcondition: an X is drawn
*/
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

/*
 * description: draws the word hex
 * return: void
 * precondition: all parameters are valid
 * postcondition: the word hex is drawn
*/
void MenuScreen::drawWordHex(HexRenderer &renderer, SDL_Plotter &plotter) {
  drawH(renderer, plotter, 650, 300, 150, 300, {0, 0, 0});
  drawE(renderer, plotter, 830, 300, 150, 300, {0, 0, 0});
  drawX(renderer, plotter, 1010, 300, 150, 300, {0, 0, 0});
}

/*
 * description: draws the size option buttons
 * return: void
 * precondition: all parameters are valid
 * postcondition: the size options are drawn
*/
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

/*
 * description: draw a 7
 * return: void
 * precondition: all parameters are valid
 * postcondition: a 7 is drawn
*/
void MenuScreen::draw7(HexRenderer &renderer, SDL_Plotter &plotter, int x,
                       int y) {
  renderer.DrawRect(plotter, x, y, 25, 10, {200, 200, 200});
  renderer.DrawRect(plotter, x + 15, y + 20, 10, 50, {200, 200, 200});
}

/*
 * description: draws a 9
 * return: void
 * precondition: all parameters are valid
 * postcondition: a 9 is drawn
*/
void MenuScreen::draw9(HexRenderer &renderer, SDL_Plotter &plotter, int x,
                       int y) {
  draw7(renderer, plotter, x, y);
  renderer.DrawRect(plotter, x, y + 20, 25, 10, {200, 200, 200}); // horizontal
  renderer.DrawRect(plotter, x - 7, y + 10, 10, 20,
                    {200, 200, 200}); // vertical
}

/*
 * description: draws an 11
 * return: void
 * precondition: all parameters are valid
 * postcondition: an 11 is drawn
*/
void MenuScreen::draw11(HexRenderer &renderer, SDL_Plotter &plotter, int x,
                        int y) {
  renderer.DrawRect(plotter, x, y, 10, 50, {200, 200, 200});
  renderer.DrawRect(plotter, x + 20, y, 10, 50, {200, 200, 200});
}
