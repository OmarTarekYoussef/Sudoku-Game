cmake_minimum_required(VERSION 3.16...3.25)
project(SudokuProject)

# Use C++17 (adjust if you need a different standard)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Create options for optional features
option(BUILD_GENERATOR "Build the SudokuGenerator module for puzzle generation" ON)
option(BUILD_ADVANCED "Build the SudokuAdvancedChecks module for advanced Sudoku logic" ON)

# Core source files
set(SOURCES
    src/SudokuBoard.cpp
    src/SudokuSolver.cpp
    src/SudokuException.cpp
    src/SudokuGame.cpp
    src/main.cpp
)   

# Header files (not strictly required for add_executable, but good for clarity)
set(HEADERS
    include/SudokuBoard.hpp
    include/SudokuSolver.hpp
    include/SudokuException.hpp
    include/SudokuGame.hpp
)   

# If building puzzle generator, include its source/header
if(BUILD_GENERATOR)
    list(APPEND SOURCES SudokuGenerator.cpp)
    list(APPEND HEADERS SudokuGenerator.hpp)
endif()

# If building advanced checks, include those source/header
if(BUILD_ADVANCED)
    list(APPEND SOURCES SudokuAdvancedChecks.cpp)
    list(APPEND HEADERS SudokuAdvancedChecks.hpp)
endif()

# Create the final executable
add_executable(SudokuProject ${SOURCES} ${HEADERS})

# For example usage, you might do:
#    cmake -G "MinGW Makefiles" -S . -B build -DBUILD_GENERATOR=OFF -DBUILD_ADVANCED=OFF
#    cmake --build build
#
# In that case, the project will build without the optional modules.
