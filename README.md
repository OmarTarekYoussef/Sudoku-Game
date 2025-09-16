Sudoku Game 🎮

A console-based Sudoku puzzle game built with modern C++, emphasizing clean design, modularity, and extensibility. Utilizes OOP principles and the C++ Standard Template Library (STL).

Features 🌟

Interactive Gameplay: Solve puzzles manually or automatically via the terminal 🖥️.

Load/Save Functionality: Load and save puzzles from/to files 📂.

Auto-Solver: Automatically solves puzzles using a backtracking algorithm 🔄.

Key Objectives 🎯

OOP & STL: Showcase object-oriented design and C++ STL practices 💻.

Core Features:

9×9 board with validity checks ✔️.

Backtracking-based solver 🔍.

Console interface 🖥️.

Features & Functionality ⚙️
🖥️ Console Interface

Displays a clear ASCII-rendered 9×9 Sudoku board.

Main menu options:

📝 Enter a move

🧠 Automatically solve the puzzle

📂 Load/save puzzles

❌ Exit the application

🔲 Board Operations

SudokuBoard class handles:

🗃️ Loading a 9×9 board (from file or hardcoded).

✅ Validating user moves (row, column, 3×3 box constraints).

🔄 Setting/retrieving cell values.

📊 Displaying the board.

🧠 Puzzle Solving

SudokuSolver class:

🧩 Implements a classic recursive backtracking algorithm.

✅ Solves the board if a valid solution exists.

🚫 Detects unsolvable puzzles.

🗃️ Optional Features

File I/O:

📂 Load board from a file (plain text, 0 for empty cells).

💾 Save current board to a file.