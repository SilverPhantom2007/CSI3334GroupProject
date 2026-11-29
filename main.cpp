#include "HexRenderer.h"
#include "HexTester.h"
#include <iostream>

#include "SDL_Plotter.h"

using namespace std;

int main(int argc, char ** argv)
{
    int height = 500;
    int width = 1000;
    HexRenderer renderer;
    char choice;
    HexTester t;

    //choose test or normal mode
    cout << "Play in test mode? (y/n)  ";
    cin >> choice;
    if (choice == 'y') {
        t.test();
    }
    else {
        SDL_Plotter g(height,width);
        while (!g.getQuit())
        {
            renderer.DrawBoard(g, 50, 50, 7);

            g.update();
            if(g.kbhit()){
                g.getKey();
            }
        }
    }
}