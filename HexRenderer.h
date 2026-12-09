#ifndef HEX_RENDERER_H_
#define HEX_RENDERER_H_
#include "SDL_Plotter.h"
#include <utility>

class HexRenderer {
public:
    int border = 5;

    void DrawRect(SDL_Plotter &plotter, int x, int y, int width, int height,
                  color fillColor);

    void DrawHexCenter(SDL_Plotter &plotter, int x, int y, int radius,
                 color fillColor);
    void DrawHexTopLeft(SDL_Plotter &plotter, int x, int y, int radius,
                 color fillColor);
    void DrawHexTopRight(SDL_Plotter &plotter, int x, int y, int radius,
                 color fillColor);
    void DrawHexBottomLeft(SDL_Plotter &plotter, int x, int y, int radius,
                 color fillColor);
    void DrawHexBottomRight(SDL_Plotter &plotter, int x, int y, int radius,
                 color fillColor);
    void DrawHex(SDL_Plotter &plotter, int x, int y, int radius,
                 color fillColor);

    int SetHexRadius(int size);
    void DrawBoardBigBorder(SDL_Plotter& plotter, int left, int top, int size, int radius);
    void DrawBoard(SDL_Plotter &plotter, int x, int y, int size);

    void DrawText(SDL_Plotter &plotter, std::string text, int x, int y,
                  int size,
                  color fillColor);

    std::pair<int,int> GetCoords(int i, int j, int left, int top, int size);
    bool CheckHexCoords(int xcoord, int ycoord, int radius, int mouseX, int mouseY);
    std::pair<bool,std::pair<int,int>> CheckHexBoardCoordMatch(int boardX, int boardY, int size, int mouseX, int mouseY);
    void PlotOnNearestHexCell(SDL_Plotter& plotter, std::pair<int,int> matchCoords, int boardX, int boardY, int radius, color fillColor);
    bool CheckPointColor(SDL_Plotter& plotter, int mouseX, int mouseY);
    void OnPlayerClickHex(SDL_Plotter& plotter, int player, int boardX, int boardY, int size, int mouseX, int mouseY);

    
    bool CheckRectCoords(int xcoord, int ycoord, int width, int height, int mouseX, int mouseY);
    int MenuScreenClick(SDL_Plotter& plotter, int mouseX, int mouseY);
    void RenderCorrectBoard(SDL_Plotter& plotter, std::pair<int,int>
  matchCoords,
  int radius, color fillColor);
    void DrawCircle(SDL_Plotter &plotter, int x, int y,
                    int radius, color fillColor);

    void DrawTrafficLight(SDL_Plotter &plotter,
                          double remainingTime,
                          int timeLimit);
};

#endif
