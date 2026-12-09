/*
 * Author: Teal Team Six
 * Assignment Title: Hex Game Group Project
 * Assignment Description: Implement the game of Hex using knowledge of data
    structures as gained from the course and displaying a GUI with SDL_Plotter
 * Due Date: 12/09/26
 * Date Created: 11/09/26
 * Date Last Modified: 12/09/26
 */

#ifndef HEX_RENDERER_H_
#define HEX_RENDERER_H_
#include "SDL_Plotter.h"
#include <utility>

class HexRenderer {
public:
  int border = 5;

  /*
   * description: plots a rectangle with the center at (x,y),
    a given width and height, and a given color.
   * return: void
   * precondition: plotter, x, y, radius, and color are valid
   * postcondition: center of hexagon is drawn
  */
  void DrawRect(SDL_Plotter &plotter, int x, int y, int width, int height,
                color fillColor);



  /*
  * description: plots the center rectangle (horiztonal bar) of a hexagon.
    Center is (x,y), radius and fillColor are given as well. The function
    performs the math to calculate the location, length, and width of the
    rectangle before plotting.
   * return: void
   * precondition: plotter, x, y, radius, and color are valid
   * postcondition: center of hexagon is drawn
  */
  void DrawHexCenter(SDL_Plotter &plotter, int x, int y, int radius,
                     color fillColor);

  /*
  * description: plots the upper left triangle of the hexagon. (x,y) is the
    center of the overall hexagon, and the points and boundaries of the
    triangle are calculated withiin the function before plotting.
  * return: void
  * precondition: plotter, x, y, radius, and color are valid
  * postcondition: top left of hex is drawn
  *
  */
  void DrawHexTopLeft(SDL_Plotter &plotter, int x, int y, int radius,
                      color fillColor);

  /*
  * description: plots the upper right triangle of the hexagon. (x,y) is the
    center of the overall hexagon, and the points and boundaries of the
    triangle are calculated withini the function before plotting.
 * return: void
 * precondition: plotter, x, y, radius, and color are valid
 * postcondition: top right of hex is drawn
 *
*/
  void DrawHexTopRight(SDL_Plotter &plotter, int x, int y, int radius,
                       color fillColor);

  /*
   * description: plots the lower left triangle of the hexagon. (x,y) is the
    center of the overall hexagon, and the points and boundaries of the
    triangle are calculated withini the function before plotting.
   * return: void
   * precondition: plotter, x, y, radius, and color are valid
   * postcondition: bottom left of hexagon is drawn
  */
  void DrawHexBottomLeft(SDL_Plotter &plotter, int x, int y, int radius,
                         color fillColor);

  /*
  * description: plots the lower right triangle of the hexagon. (x,y) is the
    center of the overall hexagon, and the points and boundaries of the
    triangle are calculated withini the function before plotting.
   * return: void
   * precondition: plotter, x, y, radius, and color are valid
   * postcondition: bottom right of hexagon is drawn
  */
  void DrawHexBottomRight(SDL_Plotter &plotter, int x, int y, int radius,
                          color fillColor);

  /*
    * description: plots an entire hexagon with center (x,y) and a given radius
      and fill color. Plots by calling the following functions: DrawHexCenter,
      DrawHexTopLeft, DrawHexTopRight, DrawHexBottomLeft, DrawHexBottomRight.
   * return: void
   * precondition: plotter, x, y, radius, and color are valid
   * postcondition: entire hexagon is drawn
  */
  void DrawHex(SDL_Plotter &plotter, int x, int y, int radius, color fillColor);

  /*
  * description: Sets the radius of each hex in a board for a given board size.
    Sets a larger radius for a smaller board size. The radius
    ranges from 20-50 depending on size.
   * return: int
   * precondition: size is valid
   * postcondition: hex radius is set
  */
  int SetHexRadius(int size);

    /*
    * description: Plots the side borders (with red and blue edges) around the
  board. Left and top are the coordinates for the top left corner of the board,
  and size is the board size.
   * return: void
   * precondition: plotter, left, top, and size are valid
   * postcondition: side borders of board are drawn
  */
  void DrawBoardBigBorder(SDL_Plotter &plotter, int left, int top, int size);

    /*
    * description: Draws the hex board with a given radius and top corner (x,y).
    The board includes tiled hexes, each with an outline, and a border with
    the player colors around the edge.
   * return: void
   * precondition: plotter, x, y, and size are valid
   * postcondition: hex board is drawn
  */
  void DrawBoard(SDL_Plotter &plotter, int x, int y, int size);

    /*
    * description: Gets the coordinates of the center pixel of a hexagon. Left and
   top is the coordinates for the top left point of the board. i and j are the
   board coordinates (0-6 for a 7x7 board for example). Radius is the radius of
   a hexagon on the board. Calculates and returns the coordinates to convert
  from board to pixel (screen) coordinates.
   * return: std::pair
   * precondition: i, j, left, top, and size are valid
   * postcondition: coordinates are returned as pair
  */
  std::pair<int, int> GetCoords(int i, int j, int left, int top, int size);

    /*
    * description: Checks if a given point (mouseX,mouseY) falls within a hexagon
    at (x,y) with a given radius. True is returned if the point does fall
    within the range, false otherwise.
  from board to pixel (screen) coordinates.
   * return: bool
   * precondition: xcoord, ycoord, radius, mouseX, and mouseY are valid
   * postcondition: returns whether point is in radius
  */
  bool CheckHexCoords(int xcoord, int ycoord, int radius, int mouseX,
                      int mouseY);

    /*
    * description: Checks if and where a given point (mouseX,mouseY) falls within
    the hex board. Returns false and (-1,-1) if the point doesn't exist,
    otherwise returns true and the board coordinates (0 to size-1) for the hex
    that the pixel point falls within. Calls CheckHexCoords for each cell in the
    board and sets the board coordinates if true.
  from board to pixel (screen) coordinates.
   * return: std::pair<bool, std::pair<int, int>>
   * precondition: boardX, boardY, size, mouseX, and mouseY are valid
   * postcondition: returns whether point is in board
  */
  std::pair<bool, std::pair<int, int>>
  CheckHexBoardCoordMatch(int boardX, int boardY, int size, int mouseX,
                          int mouseY);

    /*
    * description: Plots a hexagon with a specified color given the board dimensions
    and the board coordinates of the hex.
  from board to pixel (screen) coordinates.
   * return: void
   * precondition: matchCoords, boardX, boardY, radius, and fillColor are valid
   * postcondition: returns whether point is in board
  */
  void PlotOnNearestHexCell(SDL_Plotter &plotter,
                            std::pair<int, int> matchCoords, int boardX,
                            int boardY, int radius, color fillColor);

    /*
    * description: Checks the color of a given screen pixel point (mouseX,mouseY).
    Calls getColor (from SDL_Plotter) and converts the Uint32 into 3 ints
    for R,G,B. Checks if each point is 200 for the background gray color.
    Returns true if the color is gray, false otherwise.
   * return: bool
   * precondition: plotter, mouseX, and mouseY are valid
   * postcondition: returns whether color is gray
  */
  bool CheckPointColor(SDL_Plotter &plotter, int mouseX, int mouseY);

 /*
 * description: On player click, calls CheckHexBoardCoordMatch to get the nearest
    hex board coordinates. CheckPointColor is called on the point as well. If
  both are true, PlotOnNearestHexCell is called with color based on the player.
   * return: void
   * precondition: plotter, mouseX, and mouseY are valid
   * postcondition: action is taken is click is valid
  */
  void OnPlayerClickHex(SDL_Plotter &plotter, int player, int boardX,
                        int boardY, int size, int mouseX, int mouseY);

 /*
 * description: Checks if a given point (mouseX,mouseY) falls within a 
    rectangle at (xcoord,ycoord) with a given width and height. True is
    returned if the point does fall within the range, false otherwise
   * return: bool
   * precondition: xcoord, ycoord, width, height, mouseX, mouseY
   * postcondition: checks whether rectangle coordinates are valid
  */
  bool CheckRectCoords(int xcoord, int ycoord, int width, int height,
                       int mouseX, int mouseY);

 /*
* description: Calls CheckRectCoords for each board size option on the 
    menu screen and sets boardSize according to the user's choice. If
    the selection is not within any of the boxes, boardSize is set to 0.
    Board size is returned.
  * return: int
  * precondition: xcoord, ycoord, width, height, mouseX, mouseY
  * postcondition: screen is changed if valid button is clicked
 */
  int MenuScreenClick(SDL_Plotter &plotter, int mouseX, int mouseY);

 /*
 WHERE IS THIS FUNCTION
* description: renders the board
  * return: void
  * precondition: plotter, matchCoords, radius, and fillColor are valid
  * postcondition: the board is rendered at a proper size
 */
  void RenderCorrectBoard(SDL_Plotter &plotter, std::pair<int, int> matchCoords,
                          int radius, color fillColor);

 /*
 * description: draws a circle with center (x,y) and a given radius
  and color.
  * return: void
  * precondition: plotter, x, y, radius, and fillColor are valid
  * postcondition: a circle is drawn!
 */
  void DrawCircle(SDL_Plotter &plotter, int x, int y, int radius,
                  color fillColor);

 /*
 * description: draws traffic light
  * return: void
  * precondition: plotter, remainingTime, and timeLimit are valid
  * postcondition: the traffic light is drawn
 */
  void DrawTrafficLight(SDL_Plotter &plotter, double remainingTime,
                        int timeLimit);
};

#endif
