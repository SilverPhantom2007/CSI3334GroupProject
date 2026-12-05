#ifndef HEX_RENDERER_H_
#define HEX_RENDERER_H_
#include "SDL_Plotter.h"

class HexRenderer {
public:
    void DrawRect(SDL_Plotter &plotter, int x, int y, int width, int height,
                  color fillColor);

    void DrawHex(SDL_Plotter &plotter, int x, int y, int radius,
                 color fillColor);

    void DrawBoard(SDL_Plotter &plotter, int x, int y, int size);

    void DrawText(SDL_Plotter &plotter, std::string text, int x, int y,
                  int size,
                  color fillColor);

    // will update soon! -RP
};

#endif
