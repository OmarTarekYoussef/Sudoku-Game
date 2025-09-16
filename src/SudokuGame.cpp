#include "../include/SudokuGame.hpp"
#include "../include/SudokuException.hpp"

#include <iostream>

void SudokuGame::welcome_to_sudoku() const
{
    cout<<"Welcome to SUDOKU Game!!"<<endl;
    cout<<"Developed by Omar Tarek"<<endl;
    print_board();jmn
}

int SudokuGame::get_option() const
{
    cout<<"1) Enter a move"<<endl;
    cout<<"2) Solve automatically"<<endl;
    cout<<"3) Load puzzle from file"<<endl;
    cout<<"4) Save current puzzle to file"<<endl;
    cout<<"5) Exit"<<endl;
    cout<<"Choice: ";

    int user_choice;
    cin>>user_choice;
    return user_choice;
}


void SudokuGame::start_game()
{
    int choice = 0;
    string path;
    bool running = true;

    set_board({
        {5, 3, 0, 0, 7, 0, 0, 0, 0},
        {6, 0, 0, 1, 9, 5, 0, 0, 0},
        {0, 9, 8, 0, 0, 0, 0, 6, 0},
        {8, 0, 0, 0, 6, 0, 0, 0, 3},
        {4, 0, 0, 8, 0, 3, 0, 0, 1},
        {7, 0, 0, 0, 2, 0, 0, 0, 6},
        {0, 6, 0, 0, 0, 0, 2, 8, 0},
        {0, 0, 0, 4, 1, 9, 0, 0, 5},
        {0, 0, 0, 0, 8, 0, 0, 7, 9}
    });
    welcome_to_sudoku();
    
    while(running)
    {
        choice = get_option();
        try
        {
            switch(choice)
            {
                case 1: // Enter a move
                int row,column,value;
                cout<<"Enter row (1-9), column (1-9), and value (1-9): ";
                cin>>row>>column>>value;


                if(row    > 9  || row    < 1)   throw WrongInput("Invalid input: Row must be between 1 and 9.");
                if(column > 9  || column < 1)   throw WrongInput("Invalid input: Column must be between 1 and 9.");
                if(value  > 9  || value  < 0)   throw WrongInput("Invalid input: Value must be between 0 and 9.");
                
                if(set_value(row,column,value))
                {
                    cout<<"Move accepted!"<<endl;
                    print_board();
                }
                else
                {
                    throw SudokuRulesException("Invalid move: The cell is either already occupied or your placement violates Sudoku rules.");
                }
                break;

                case 2: // Solve automatically
                {
                    auto board_to_solve = get_board();
                    if(solver.solveAuto(board_to_solve))
                    {
                        set_board(board_to_solve);
                        cout<<"Puzzle solved!"<<endl;
                        print_board();
                    }
                    else  
                    {
                        throw SudokuUnsolvable("Game is unsolvable!!");
                    }
                }
                break;

                case 3: // Load puzzle from file
                cout<<"Please enter file path: ";
                cin>>path;
                if(load_puzzle(path)) {
                    cout << "Puzzle loaded successfully." << endl;
                    print_board();
                }
                break; 

                case 4: // Save current puzzle to file
                cout<<"Please enter file path: ";
                cin>>path;
                save(path);
                cout << "Puzzle saved to " << path << endl;
                break;

                case 5:
                cout<<"Game is now closing!!"<<endl;
                running = false;
                break;

                default:
                throw WrongInput("Invalid choice. Please select an option from 1 to 5.");
            }
        }
        catch(const SudokuExceptions& e)
        {
            cerr<<endl<<e.what()<<endl<<endl;
        }
        
    }
}
