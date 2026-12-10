# Teal Team Six CSI3334 Group Project

## Names of all group members:
- Victor Cruz
- Praetorian Park
- Rebecca Portwood
- Lydia Pound
- Addison Thomas

## Compiler version used: C++11

## Full compile command:
### Windows:
Maybe this (but the linking will depend on how SDL is installed on your computer):
<pre>g++ -std=c++11 main.cpp SDL_Plotter.cpp HexBoard.cpp HexCell.cpp HexRenderer.cpp HexGame.cpp HexTester.cpp MenuScreen.cpp -IC:/msys64/ucrt64/include/SDL3 -LC:/msys64/ucrt64/lib -lmingw32 -lSDL3main -lSDL3 -o plotter_project.exe</pre>
### MacOS:
We don't have a Mac to test on so we are unsure what the compilation command would be. But it is likely similar to the Linux command.
### Linux:
<pre>g++ -std=c++11 main.cpp SDL_Plotter.cpp HexBoard.cpp HexCell.cpp HexRenderer.cpp HexGame.cpp HexTester.cpp MenuScreen.cpp $(pkg-config --cflags --libs sdl3 sdl3-mixer) -o plotter_project.o</pre>

## Instructions for running the graphical game
Simply compile and run!
## Instructions for running the test mode
Compile and run with CLI flag "--test" and the name of the test input file. Like so:
<pre>./plotter_project.o --test hex_sample_input_1.txt</pre>
## Description of all input controls 
- Click on main menu buttons to select board size and start game.
- Click on hex tiles to play a move
- Press <b>R</b> to restart the game
- Press <b>Escape</b> to quit the game
## Description of known limitations

There is no way to return to the main menu from a game. If you want to switch board sizes, the game needs to be quit and relaunched.

## List of files included in the submission

- HexCell.h
- HexCell.cpp
- HexBoard.h
- HexBoard.cpp
- HexGame.h
- HexGame.cpp
- HexTester.h
- HexTester.cpp
- HexRenderer.h
- HexRenderer.cpp
- MenuScreen.h
- MenuScreen.cpp
- SDL_Plotter.h
- SDL_Plotter.cpp
- main.cpp
- PlaceClick.wav
- WinSound.wav
- GoodDesign.wav

## Development Notebook:
https://docs.google.com/document/d/1-7ot0BybfRje557xVCxze0GIPQ8-APAsE4pKRSdO1Iw/edit?usp=sharing
