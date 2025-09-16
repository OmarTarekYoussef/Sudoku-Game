#ifndef SUDOKU_GAME
#define SUDOKU_GAME

#include "../include/SudokuBoard.hpp"
#include "../include/SudokuSolver.hpp"

using namespace std;

class SudokuGame : private SudokuBoard
{
    private:
    int get_option() const;
    void welcome_to_sudoku() const;
    SudokuSolver solver;

    public:
    void start_game();
};


#endif