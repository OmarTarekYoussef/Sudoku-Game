#include "../include/SudokuException.hpp"

#include <iostream>

SudokuExceptions::SudokuExceptions(const string& m):msg(m){}

const char*SudokuExceptions::what() const noexcept 
{
    return msg.c_str();
}

WrongInput::WrongInput(const string& m):SudokuExceptions(m){}

WrongFileName::WrongFileName(const string& m):SudokuExceptions(m){}
    
SudokuRulesException::SudokuRulesException(const string& m):SudokuExceptions(m){}
    
SudokuUnsolvable::SudokuUnsolvable(const string& m):SudokuExceptions(m){}