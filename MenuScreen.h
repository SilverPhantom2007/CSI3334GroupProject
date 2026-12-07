#ifndef MENU_SCREEN_H_
#define MENU_SCREEN_H_
#include "SDL_Plotter.h"
#include "HexRenderer.h"

class MenuScreen {
    void drawFullMenuScreen(SDL_Plotter& plotter);

    drawH(SDL_Plotter& plotter, int x, int y, int width, int height, color fillColor);
    drawE(SDL_Plotter& plotter, int x, int y, int width, int height, color fillColor)
    drawX(SDL_Plotter& plotter, int x, int y, int width, int height, color fillColor)
    void drawWordHex(SDL_Plotter& plotter);
    void drawSizeOptions(SDL_Plotter& plotter);
}

#endif