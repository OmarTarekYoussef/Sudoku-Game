#ifndef SUDOKU_BOARD
#define SUDOKU_BOARD

#include "string"
#include "vector"

using namespace std;

class SudokuBoard
{
    private:
        vector<vector<int>> board;
        vector<int> GetBox(int box_row_num, int box_col_num) const;
        bool ValidBox(int row_num, int col_num, int num);
        bool ValidRow(int row_num, int num);
        bool ValidColumn(int col_num, int num);

    public:
        SudokuBoard();
        bool load_puzzle(const string& fname);
        bool set_value(int row_num, int col_num, int num);
        void set_board(vector<vector<int>> newBoard);
        const vector<vector<int>>& get_board() const;
        void print_board() const;
        void save(const string& fname);
};

#endif