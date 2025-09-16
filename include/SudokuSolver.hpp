#ifndef SUDOKU_SOLVER
#define SUDOKU_SOLVER

#include <iostream>
#include"vector"

using namespace std;

class SudokuSolver{
    public:
        bool solveAuto(vector<vector<int>>& board);
        bool isValid(const vector<vector<int>>& board, int row, int col, int num);
};

#endif