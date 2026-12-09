/*
 * Author: Teal Team Six
 * Assignment Title: Hex Game Group Project
 * Assignment Description: Implement the game of Hex using knowledge of data
    structures as gained from the course and displaying a GUI with SDL_Plotter
 * Due Date: 12/09/26
 * Date Created: 12/07/26
 * Date Last Modified: 12/09/26
 */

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