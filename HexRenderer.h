#ifndef HEX_RENDERER_H_
#define HEX_RENDERER_H_
#include "SDL_Plotter.h"

class HexRenderer {
public:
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

    void DrawBoardBorder(SDL_Plotter& plotter, int left, int top, int size, int radius);
    void DrawBoard(SDL_Plotter &plotter, int x, int y, int size);

    void DrawText(SDL_Plotter &plotter, std::string text, int x, int y,
                  int size,
                  color fillColor);

    // will update soon! -RP
};

#endif
