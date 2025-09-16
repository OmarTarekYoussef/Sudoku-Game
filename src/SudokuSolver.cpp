#include "../include/SudokuSolver.hpp"

bool SudokuSolver::solveAuto(vector<vector<int>>& board){
    for(int i=0; i<9; i++){
        for(int j=0; j<9; j++){
            if(board[i][j] == 0){
                for(int currCheck=1; currCheck<10; currCheck++){
                    if(isValid(board, i, j, currCheck)){
                        board[i][j] = currCheck;
                        if(solveAuto(board)){
                            return true;
                        }
                        board[i][j] = 0; 
                    }
                }
                return false;
            }
        }
    }
    return true;
}

bool SudokuSolver::isValid(const vector<vector<int>>& board, int r, int c, int v){

    int checkRow = 3*int(r/3);
    int checkCol = 3*int(c/3);

    for(int curVal : board[r]){
        if (curVal == v){
            return false;
        }
    }

    for(int i = 0; i<9 ;i++){
        if (board[i][c] == v){
            return false;
        }
    }

    for(int i=checkRow; i<checkRow+3; i++){
        for(int j=checkCol; j<checkCol+3; j++){
            if(board[i][j] == v){
                return false;
            }
        }
    }
    return true;
}
