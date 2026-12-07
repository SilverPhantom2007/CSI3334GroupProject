#ifndef MENU_SCREEN_H_
#define MENU_SCREEN_H_
#include "SDL_Plotter.h"
#include "HexRenderer.h"

class MenuScreen {
public:
    void drawFullMenuScreen(SDL_Plotter& plotter);

    void drawH(SDL_Plotter& plotter, int x, int y, int width, int height,
        color fillColor);
    void drawE(SDL_Plotter& plotter, int x, int y, int width, int height, color
        fillColor);
    void drawX(SDL_Plotter& plotter, int x, int y, int width, int height, color
        fillColor);
    void drawWordHex(SDL_Plotter& plotter);
    void drawSizeOptions(SDL_Plotter& plotter);
    void draw7(SDL_Plotter& plotter, int, int);
    void draw9(SDL_Plotter& plotter, int, int);
    void draw11(SDL_Plotter& plotter, int, int);
};

#endif