#ifndef SUDOKU_EXCEPTION
#define SUDOKU_EXCEPTION

#include <string>
#include <stdexcept>

using namespace std;

class SudokuExceptions: public exception
{
    private:
    string msg;

    public:
    SudokuExceptions(const string& m);
    
    const char* what() const noexcept override;
};


class WrongInput: public SudokuExceptions
{
    public:
    WrongInput(const string& m);
    
    using SudokuExceptions::what;
};


class WrongFileName: public SudokuExceptions
{
    public:
    WrongFileName(const string& m);
    
    using SudokuExceptions::what;
};


class SudokuRulesException: public SudokuExceptions
{
    public:
    SudokuRulesException(const string& m);
    
    using SudokuExceptions::what;
};

class SudokuUnsolvable: public SudokuExceptions
{
    public:
    SudokuUnsolvable(const string& m);
    
    using SudokuExceptions::what;
};

#endif