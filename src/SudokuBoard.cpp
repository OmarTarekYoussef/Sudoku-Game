#include "../include/SudokuBoard.hpp"
#include "../include/SudokuException.hpp"

#include <iostream>
#include <fstream>
#include <algorithm>
#include <sstream>


SudokuBoard::SudokuBoard():board(9,vector<int>(9,0)){}

void  SudokuBoard::print_board() const
{
    cout<<"---------SUDOKU---------"<<endl;
    for(int i = 0 ; i < 9 ; i++)
    {
        vector<int> row = board[i];
        for(int j = 0 ; j < 9 ; j++)
        {
            if(row[j]==0)
            {
                cout << "." << " ";
            }
            else
            {
                cout << row[j] << " ";
            }
            if(j==2 || j==5)
            {
                cout<<" | ";
            } 
        }
        cout<<endl;
        if(i == 2 || i == 5) cout<<"------------------------"<<endl;
    }
}

vector<int> SudokuBoard::GetBox(int box_row_num, int box_col_num) const
{
    vector<int> box;

    for(int i = 0; i<3 ; i++)
    {
        for(int j = 0; j<3 ; j++)
        {
            box.push_back(board[box_row_num*3 + i][box_col_num*3 + j]);
        }
    }
    return box;
}

bool  SudokuBoard::ValidBox(int row_num, int col_num, int num) 
{
    int box_row_num = (row_num) / 3;
    int box_col_num = (col_num) / 3;

    vector<int> box = GetBox(box_row_num,box_col_num);

    auto it = find(box.begin(),box.end(),num);
    if(it == box.end())
    {
         return true;
    }
    
    else
    {
        return false;
    }
}

bool  SudokuBoard::ValidRow(int row_num, int num) 
{
    vector<int> row = board[row_num];

    auto it = find(row.begin(),row.end(),num);
    if(it == row.end())
    {
         return true;
    }

    else
    {
        return false;
    }
}

bool  SudokuBoard::ValidColumn(int col_num, int num) 
{
    vector<int> column;
    for (const auto& row : board) 
    {
        column.push_back(row[col_num]);
    }

    auto it = find(column.begin(),column.end(),num);
    if(it == column.end())
    {
         return true;
    }

    else
    {
        return false;
    }
}

bool  SudokuBoard:: set_value(int row_num, int col_num, int num)
{
    row_num = row_num - 1;
    col_num = col_num - 1;
    if(board[row_num][col_num]!=0)
    {
        return false;
    }
    if(num==0 || (ValidBox(row_num,col_num,num) && ValidColumn(col_num,num) && ValidRow(row_num,num)))
    {
        board[row_num][col_num] = num;
        return true;
    }
    return false;
}

bool  SudokuBoard::load_puzzle(const std::string& fname)
{
    std::ifstream infile(fname);
    std::string line;
    if(infile.is_open())
    {
        int row_num = 0, col_num = 0;
        while(std::getline(infile,line))
        {
            std::istringstream ss(line);
            std::string num;

            while (ss >> num) 
            { 
                int number = stoi(num); 
                board[row_num][col_num++] = number;
            }

            row_num++;
            col_num= 0;
        }
        infile.close();
        return true;
    }
    else    
    { 
        throw WrongFileName("file failed to open");
        return false;
    }
}

void  SudokuBoard::save(const string& fname)
{
    ofstream outfile(fname);
    string line;
    if(outfile.is_open())
    {
        for(const auto& row : board)
        {
            for(const auto& val : row)
            {
                outfile << val << " ";
            }
            outfile << endl;
        }
        outfile.close();
    }
    else
    {
        throw runtime_error("file failed to open");
    }

}

void SudokuBoard::set_board(vector<vector<int>> newBoard){
    for(int i = 0; i<9; i++){
        for(int j=0; j<9; j++){
            board[i][j] = newBoard[i][j];
        }
    }
}

const vector<vector<int>>&  SudokuBoard::get_board() const
{
    return board;
}