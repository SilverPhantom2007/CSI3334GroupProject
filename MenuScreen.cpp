#include "MenuScreen.h"

void MenuScreen::drawFullMenuScreen(SDL_Plotter& plotter) {
    drawWordHex(plotter);
    drawSizeOptions(plotter);
}

void MenuScreen::drawH(SDL_Plotter& plotter, int x, int y, int width, int height, color fillColor) {
    DrawRect(plotter, x - width / 2 + height / 10, y, height / 5, height, fillColor);
    DrawRect(plotter, x, y, width, height / 5, fillColor);
    DrawRect(plotter, x + width / 2 - height / 10, y, height / 5, height, fillColor);
}

void MenuScreen::drawE(SDL_Plotter& plotter, int x, int y, int width, int height, color fillColor) {
    DrawRect(plotter, x - width / 2 + height / 10, y, height / 5, height, fillColor);
    DrawRect(plotter, x, y, width, height / 5, fillColor);
    DrawRect(plotter, x, y + height / 2 - height / 10, width, height / 5, fillColor);
    DrawRect(plotter, x, y - height / 2 + height / 10, width, height / 5, fillColor);
}

void MenuScreen::drawX(SDL_Plotter& plotter, int x, int y, int width, int height, color fillColor) {
    int leftX = x - width / 2;
    int rightX = x + width / 2;
    int topY = y - height / 2;
    int bottomY = y + height / 2;

    for (int i = leftX; i < rightX; i++) {
      for (int j = topY; j < bottomY; j++) {
        if (j <= (height/width)*(i-x) + y + (width * 2 / 5) &&
            j >= (height/width)*(i-x) + y - (width * 2 / 5)) {
          plotter.plotPixel(i,j,fillColor);
        }
        if (j <= -1*(height/width)*(i-x) + y + (width * 2 / 5) &&
            j >= -1*(height/width)*(i-x) + y - (width * 2 / 5)) {
          plotter.plotPixel(i,j,fillColor);
        }
      }
    } 
}

void MenuScreen::drawWordHex(SDL_Plotter& plotter) {
    drawH(plotter,200,300,150,300,{0,0,0});
    drawE(plotter,380,300,150,300,{0,0,0});
    drawX(plotter,560,300,150,300,{0,0,0});
}

// Rn it's just 3 black boxes
// add the numbers 7 9 and 11 
// make a function draw7 draw9 and draw11 for each
// make sure sizes aren't hardcoded
// call each function in the appropriate place
// add a border to the box if desired 
// maybe box can be gray
// FIXME drawrect is a member function of hex renderer. 
void MenuScreen::drawSizeOptions(SDL_Plotter& plotter) {
    int boxWidth = 160;
    int boxHeight = 80;
    DrawRect(plotter,300,700,boxWidth,boxHeight,{0,0,0});
    DrawRect(plotter,500,700,boxWidth,boxHeight,{0,0,0});
    DrawRect(plotter,700,700,boxWidth,boxHeight,{0,0,0});
}
