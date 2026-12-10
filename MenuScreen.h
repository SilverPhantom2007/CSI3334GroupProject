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

    /*
 * description: draws the menu screen
 * return: void
 * precondition: all parameters are valid
 * postcondition: the menu screen is drawn!
*/
  void drawFullMenuScreen(HexRenderer &renderer, SDL_Plotter &plotter);


    /*
 * description: draws the letter H
 * return: void
 * precondition: all parameters are valid
 * postcondition: an H is drawn
*/
  void drawH(HexRenderer &renderer, SDL_Plotter &plotter, int x, int y,
             int width, int height, color fillColor);

    /*
 * description: draws an E
 * return: void
 * precondition: all parameters are valid
 * postcondition: an E is drawn
*/
  void drawE(HexRenderer &renderer, SDL_Plotter &plotter, int x, int y,
             int width, int height, color fillColor);

    /*
 * description: draws an X
 * return: void
 * precondition: all parameters are valid
 * postcondition: an X is drawn
*/
  void drawX(HexRenderer &renderer, SDL_Plotter &plotter, int x, int y,
             int width, int height, color fillColor);

    /*
 * description: draws the word hex
 * return: void
 * precondition: all parameters are valid
 * postcondition: the word hex is drawn
*/
  void drawWordHex(HexRenderer &renderer, SDL_Plotter &plotter);

    /*
 * description: draws the size option buttons
 * return: void
 * precondition: all parameters are valid
 * postcondition: the size options are drawn
*/
  void drawSizeOptions(HexRenderer &renderer, SDL_Plotter &plotter);

    /*
 * description: draw a 7
 * return: void
 * precondition: all parameters are valid
 * postcondition: a 7 is drawn
*/
  void draw7(HexRenderer &renderer, SDL_Plotter &plotter, int, int);

    /*
 * description: draws a 9
 * return: void
 * precondition: all parameters are valid
 * postcondition: a 9 is drawn
*/
  void draw9(HexRenderer &renderer, SDL_Plotter &plotter, int, int);

    /*
 * description: draws an 11
 * return: void
 * precondition: all parameters are valid
 * postcondition: an 11 is drawn
*/
  void draw11(HexRenderer &renderer, SDL_Plotter &plotter, int, int);
};

#endif