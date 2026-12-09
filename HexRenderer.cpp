#include "HexRenderer.h"
#include <cmath>
#include <iostream>
#include <string>

void HexRenderer::DrawRect(SDL_Plotter &plotter, int x, int y, int width,
                           int height, color fillColor) {
  // in this case, x and y are the center of the rectangle
  int left = x - (width / 2);
  int right = x + (width / 2);
  int top = y - (height / 2);
  int bottom = y + (height / 2);
  for (int i = left; i < right; i++) {
    for (int j = top; j < bottom; j++) {
      plotter.plotPixel(i, j, fillColor);
    }
  }
  // plotter.update(); // not sure if this is necessary
}

void HexRenderer::DrawHexCenter(SDL_Plotter &plotter, int x, int y, int radius,
                                color fillColor) {
  int leftX = static_cast<int>(x - (radius * sqrt(3) / 2));
  int rightX = static_cast<int>(x + (radius * sqrt(3) / 2));
  int topMidY = y - radius / 2;
  int bottomMidY = y + radius / 2;
  for (int i = leftX; i < rightX; i++) {
    for (int j = topMidY; j < bottomMidY; j++) {
      plotter.plotPixel(i, j, fillColor);
    }
  }
}

void HexRenderer::DrawHexTopLeft(SDL_Plotter &plotter, int x, int y, int radius,
                                 color fillColor) {
  int centerX = x;
  int topY = y - radius;
  int leftX = static_cast<int>(x - (radius * sqrt(3) / 2));
  int topMidY = y - radius / 2;

  for (int j = topY; j < topMidY; j++) {
    for (int i = leftX; i < centerX; i++) {
      if (j >= y - radius + ((x - i) / sqrt(3))) {
        plotter.plotPixel(i, j, fillColor);
      }
    }
  }
}

void HexRenderer::DrawHexTopRight(SDL_Plotter &plotter, int x, int y,
                                  int radius, color fillColor) {
  int centerX = x;
  int topY = y - radius;
  int rightX = static_cast<int>(x + (radius * sqrt(3) / 2));
  int topMidY = y - radius / 2;

  for (int j = topY; j < topMidY; j++) {
    for (int i = centerX; i < rightX; i++) {
      if (j >= y - radius - ((x - i) / sqrt(3))) {
        plotter.plotPixel(i, j, fillColor);
      }
    }
  }
}

void HexRenderer::DrawHexBottomLeft(SDL_Plotter &plotter, int x, int y,
                                    int radius, color fillColor) {
  int centerX = x;
  int bottomY = y + radius;
  int leftX = static_cast<int>(x - (radius * sqrt(3) / 2));
  int bottomMidY = y + radius / 2;

  for (int j = bottomMidY; j < bottomY; j++) {
    for (int i = leftX; i < centerX; i++) {
      if (j <= y + radius - ((x - i) / sqrt(3))) {
        plotter.plotPixel(i, j, fillColor);
      }
    }
  }
}

void HexRenderer::DrawHexBottomRight(SDL_Plotter &plotter, int x, int y,
                                     int radius, color fillColor) {
  int centerX = x;
  int bottomY = y + radius;
  int rightX = static_cast<int>(x + (radius * sqrt(3) / 2));
  int bottomMidY = y + radius / 2;
  for (int j = bottomMidY; j < bottomY; j++) {
    for (int i = centerX; i < rightX; i++) {
      if (j <= y + radius + ((x - i) / sqrt(3))) {
        plotter.plotPixel(i, j, fillColor);
      }
    }
  }
}

void HexRenderer::DrawHex(SDL_Plotter &plotter, int x, int y, int radius,
                          color fillColor) {
  DrawHexCenter(plotter, x, y, radius, fillColor);
  DrawHexTopLeft(plotter, x, y, radius, fillColor);
  DrawHexTopRight(plotter, x, y, radius, fillColor);
  DrawHexBottomLeft(plotter, x, y, radius, fillColor);
  DrawHexBottomRight(plotter, x, y, radius, fillColor);
}

void HexRenderer::DrawBoardBigBorder(SDL_Plotter &plotter, int left, int top,
                                     int size, int radius) {
  int borderBig = 20;
  if (radius <= 30) {
    borderBig = 15;
  }

  color red = {158, 17, 17};
  color blue = {17, 64, 158};
  color purple = {88, 41, 88};

  for (int i = 0; i < size; i++) {
    for (int j = 0; j < size; j++) {
      std::pair<int, int> coords = GetCoords(i, j, left, top, radius);
      int xcoord = coords.first;
      int ycoord = coords.second;
      if (j == 0 || j == size - 1) {
        DrawHex(plotter, xcoord, ycoord, radius + borderBig, red);
      }
      if (i == 0 || i == size - 1) {
        DrawHex(plotter, xcoord, ycoord, radius + borderBig, blue);
      }
      if (i == 0 && j == 0) {
        DrawHexTopLeft(plotter, xcoord, ycoord, radius + borderBig, red);
        DrawHexTopRight(plotter, xcoord, ycoord, radius + borderBig, red);
      }
      if (i == size - 1 && j == size - 1) {
        DrawHexBottomLeft(plotter, xcoord, ycoord, radius + borderBig, red);
        DrawHexBottomRight(plotter, xcoord, ycoord, radius + borderBig, red);
      }
      if (i == 0 && j == size - 1) {
        DrawHexBottomRight(plotter, xcoord, ycoord, radius + borderBig, red);
        DrawHexBottomLeft(plotter, xcoord, ycoord, radius + borderBig, purple);
      }
      if (i == size - 1 && j == 0) {
        DrawHexTopLeft(plotter, xcoord, ycoord, radius + borderBig, red);
        DrawHexTopRight(plotter, xcoord, ycoord, radius + borderBig, purple);
      }
    }
  }
  std::pair<int, int> coords = GetCoords(size - 2, 0, left, top, radius);
  int xcoord = coords.first;
  int ycoord = coords.second;
  DrawHex(plotter, xcoord, ycoord, radius + borderBig, red);
  coords = GetCoords(size - 2, size - 1, left, top, radius);
  xcoord = coords.first;
  ycoord = coords.second;
  DrawHex(plotter, xcoord, ycoord, radius + borderBig, red);
}

int HexRenderer::SetHexRadius(int size) {
  int radius = 0;
  if (size <= 7) {
    radius = 50;
  } else if (size < 12) {
    radius = 35;
  } else if (size < 15) {
    radius = 30;
  } else {
    radius = 20;
  }
  return radius;
}

void HexRenderer::DrawBoard(SDL_Plotter &plotter, int x, int y, int size) {
  int left = x;
  int top = y;
  int radius = SetHexRadius(size);

  color red = {158, 17, 17};
  color blue = {17, 64, 158};

  DrawBoardBigBorder(plotter, left, top, size, radius);

  // draws all the hexagons
  for (int i = 0; i < size; i++) {
    for (int j = 0; j < size; j++) {
      std::pair<int, int> coords = GetCoords(i, j, left, top, radius);
      int xcoord = coords.first;
      int ycoord = coords.second;
      color black = {0, 0, 0};
      color gray = {200, 200, 200};

      DrawHex(plotter, xcoord, ycoord, radius + border, black); // border
      DrawHex(plotter, xcoord, ycoord, radius, gray);           // center of hex
    }
  }
}

void HexRenderer::DrawText(SDL_Plotter &plotter, std::string text, int x, int y,
                           int size, color fillColor) {}

bool HexRenderer::CheckHexCoords(int x, int y, int radius, int mouseX,
                                 int mouseY) {
  bool coordFound = false;

  int centerX = x;
  int topY = y - radius;
  int bottomY = y + radius;
  int leftX = static_cast<int>(x - (radius * sqrt(3) / 2));
  int rightX = static_cast<int>(x + (radius * sqrt(3) / 2));
  int topMidY = y - radius / 2;
  int bottomMidY = y + radius / 2;

  for (int i = leftX; i < rightX; i++) {
    for (int j = topMidY; j < bottomMidY; j++) {
      if (i == mouseX && j == mouseY) {
        coordFound = true;
      }
    }
  }

  for (int j = topY; j < topMidY; j++) {
    for (int i = leftX; i < centerX; i++) {
      if (j >= y - radius + ((x - i) / sqrt(3))) {
        if (i == mouseX && j == mouseY) {
          coordFound = true;
        }
      }
    }
  }

  for (int j = topY; j < topMidY; j++) {
    for (int i = centerX; i < rightX; i++) {
      if (j >= y - radius - ((x - i) / sqrt(3))) {
        if (i == mouseX && j == mouseY) {
          coordFound = true;
        }
      }
    }
  }

  for (int j = bottomMidY; j < bottomY; j++) {
    for (int i = leftX; i < centerX; i++) {
      if (j <= y + radius - ((x - i) / sqrt(3))) {
        if (i == mouseX && j == mouseY) {
          coordFound = true;
        }
      }
    }
  }

  for (int j = bottomMidY; j < bottomY; j++) {
    for (int i = centerX; i < rightX; i++) {
      if (j <= y + radius + ((x - i) / sqrt(3))) {
        if (i == mouseX && j == mouseY) {
          coordFound = true;
        }
      }
    }
  }
  return coordFound;
}

std::pair<bool, std::pair<int, int>>
HexRenderer::CheckHexBoardCoordMatch(int boardX, int boardY, int size,
                                     int mouseX, int mouseY) {
  bool match = false;
  int xBoardCoord = -1;
  int yBoardCoord = -1;
  int radius = SetHexRadius(size);
  int left = boardX;
  int top = boardY;

  for (int i = 0; i < size; i++) {
    for (int j = 0; j < size; j++) {
      std::pair<int, int> coords = GetCoords(i, j, left, top, radius);
      int xcoord = coords.first;
      int ycoord = coords.second;
      if (CheckHexCoords(xcoord, ycoord, radius, mouseX, mouseY)) {
        match = true;
        xBoardCoord = i;
        yBoardCoord = j;
      }
    }
  }
  return std::pair<bool, std::pair<int, int>>(
      match, std::pair<int, int>(xBoardCoord, yBoardCoord));
}

// If match.first:
// call with match.second
void HexRenderer::PlotOnNearestHexCell(SDL_Plotter &plotter,
                                       std::pair<int, int> matchCoords,
                                       int boardX, int boardY, int radius,
                                       color fillColor) {

  std::pair<int, int> coords =
      GetCoords(matchCoords.first, matchCoords.second, boardX, boardY, radius);
  int xcoord = coords.first;
  int ycoord = coords.second;
  DrawHex(plotter, xcoord, ycoord, radius, fillColor);
}

bool HexRenderer::CheckPointColor(SDL_Plotter &plotter, int mouseX,
                                  int mouseY) {
  bool match = false;
  if (mouseX >= 0 && mouseX < plotter.getCol() && mouseY >= 0 &&
      mouseY < plotter.getRow()) {
    Uint32 intColor = plotter.getColor(mouseX, mouseY);
    int red = static_cast<int>((intColor >> 16) & 255u);
    int green = static_cast<int>((intColor >> 8) & 255u);
    int blue = static_cast<int>(intColor & 255u);
    if (red == 200 && green == 200 && blue == 200) {
      match = true;
    }
  }
  return match;
}

void HexRenderer::OnPlayerClickHex(SDL_Plotter &plotter, int player, int boardX,
                                   int boardY, int size, int mouseX,
                                   int mouseY) {
  color red = {158, 17, 17};
  color blue = {17, 64, 158};
  color gray = {100, 100, 100};
  color fillColor = {0, 0, 0};
  // this can be fixed to be better
  if (player == 1) {
    fillColor = red;
  } else if (player == 2) {
    fillColor = blue;
  }
  std::pair<bool, std::pair<int, int>> match =
      CheckHexBoardCoordMatch(boardX, boardY, size, mouseX, mouseY);
  if (match.first && CheckPointColor(plotter, mouseX, mouseY)) {
    PlotOnNearestHexCell(plotter, match.second, boardX, boardY,
                         SetHexRadius(size), fillColor);
  }
}

std::pair<int, int> HexRenderer::GetCoords(int i, int j, int left, int top,
                                           int radius) {

  std::pair<int, int> coords;
  coords.first = i * (radius * sqrt(3) + border) +
                 j * (radius * sqrt(3) / 2 + border / 2) + left;
  coords.second = j * (3 * radius / 2 + border) + top;
  return coords;
}

bool HexRenderer::CheckRectCoords(int xcoord, int ycoord, int width, int height, int mouseX,
                     int mouseY) {
  bool coordFound = false;
  int left = xcoord - (width / 2);
  int right = xcoord + (width / 2);
  int top = ycoord - (height / 2);
  int bottom = ycoord + (height / 2);
  for (int i = left; i < right; i++) {
    for (int j = top; j < bottom; j++) {
      if (i == mouseX && j == mouseY) {
        coordFound = true;
      }
    }
  }
  return coordFound;
}

int HexRenderer::MenuScreenClick(SDL_Plotter &plotter, int mouseX, int mouseY) {
  int boardSize = 0;

  if (CheckRectCoords(650, 700, 160, 80, mouseX, mouseY)) {
    boardSize = 7;
  } else if (CheckRectCoords(830, 700, 160, 80, mouseX, mouseY)) {
    boardSize = 9;
  } else if (CheckRectCoords(1010, 700, 160, 80, mouseX, mouseY)) {
    boardSize = 11;
  }

  return boardSize;
}

void HexRenderer::DrawCircle(SDL_Plotter &plotter,int x, int y,int radius, color fillColor) {

    // circle boundary
    int left = x - radius;
    int right = x + radius;
    int top = y - radius;
    int bottom = y + radius;

    // iterate thriough pixel
    for (int i = left; i <= right; i++) {

        for (int j = top; j <= bottom; j++) {

            int xDistance = i - x;
            int yDistance = j - y;

            // checks if pixels are in circle... so its a circle
            if (xDistance * xDistance +
                yDistance * yDistance <= radius * radius) {

                // Make sure the pixel is within the window(unsure if needed)
                if (i >= 0 && i < plotter.getCol() &&
                    j >= 0 && j < plotter.getRow()) {

                    plotter.plotPixel(i, j, fillColor);
                }
            }
        }
    }
}

// Draw the horizontal traffic light
void HexRenderer::DrawTrafficLight(SDL_Plotter &plotter, double remainingTime,int timeLimit) {

    // traffic light
    color black = {0, 0, 0};
    color gray = {180, 180, 180};
    color white = {255, 255, 255};

    // Colors on
    color green = {0, 255, 0};
    color orange = {255, 165, 0};
    color red = {255, 0, 0};

    // Colors off
    color darkGreen = {0, 70, 0};
    color darkOrange = {80, 50, 0};
    color darkRed = {70, 0, 0};

    // all lights off start
    color leftLight = darkGreen;
    color middleLight = darkOrange;
    color rightLight = darkRed;

    // Calculate how much time has passed
    double elapsedTime = timeLimit - remainingTime;

    // Green for the first 2 seconds
    if (elapsedTime < 2) {

        leftLight = green;

    }

    // Red for the last 3 seconds
    else if (remainingTime <= 3) {

        rightLight = red;

    }

    // Orange for the remaining time
    else {

        middleLight = orange;
    }

    // Clear the previous traffic light
    DrawRect(plotter, 1360, 220, 260, 90, white);


    // gray background
    DrawRect(plotter, 1360, 220, 220, 50, gray);

    //three lights
    DrawCircle(plotter, 1290, 220, 18, leftLight);

    DrawCircle(plotter, 1360, 220, 18, middleLight);

    DrawCircle(plotter, 1430, 220, 18, rightLight);
}

