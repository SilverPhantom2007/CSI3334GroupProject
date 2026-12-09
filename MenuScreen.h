#ifndef MENU_SCREEN_H_
#define MENU_SCREEN_H_
#include "HexRenderer.h"
#include "SDL_Plotter.h"

class MenuScreen {
public:
  void drawFullMenuScreen(HexRenderer &renderer, SDL_Plotter &plotter);

  void drawH(HexRenderer &renderer, SDL_Plotter &plotter, int x, int y,
             int width, int height, color fillColor);
  void drawE(HexRenderer &renderer, SDL_Plotter &plotter, int x, int y,
             int width, int height, color fillColor);
  void drawX(HexRenderer &renderer, SDL_Plotter &plotter, int x, int y,
             int width, int height, color fillColor);
  void drawWordHex(HexRenderer &renderer, SDL_Plotter &plotter);
  void drawSizeOptions(HexRenderer &renderer, SDL_Plotter &plotter);
  void draw7(HexRenderer &renderer, SDL_Plotter &plotter, int, int);
  void draw9(HexRenderer &renderer, SDL_Plotter &plotter, int, int);
  void draw11(HexRenderer &renderer, SDL_Plotter &plotter, int, int);
};

#endif