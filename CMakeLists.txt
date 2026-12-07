
cmake_minimum_required(VERSION 3.16)

project(CSI3334GroupProject LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Find the required SDL libraries
find_package(SDL3 CONFIG REQUIRED)
find_package(SDL3_mixer CONFIG REQUIRED)

# Create the project executable
add_executable(CSI3334GroupProject
        "HexBoard.cpp"
        "HexBoard.h"
        "HexCell.cpp"
        "HexCell.h"
        "HexGame.cpp"
        "HexGame.h"
        "HexRenderer.cpp"
        "HexRenderer.h"
        "HexTester.cpp"
        "HexTester.h"
        main.cpp
        SDL_Plotter.cpp
        SDL_Plotter.h
        MenuScreen.cpp
        MenuScreen.h
)

# Include the project directory
target_include_directories(CSI3334GroupProject PRIVATE
        "${CMAKE_CURRENT_SOURCE_DIR}"
)

# Link SDL libraries
target_link_libraries(CSI3334GroupProject PRIVATE
        SDL3_mixer::SDL3_mixer
        SDL3::SDL3
)
