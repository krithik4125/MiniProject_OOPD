This project presents a fully functional two-player Tic-Tac-Toe game implemented in C++ using a console-based interface. The game is played on a classic 3×3 grid where two players, designated as 'X' and 'O', alternate turns to place their symbols, aiming to align three marks consecutively in a row, column, or diagonal.
The system automatically enforces all game rules, manages board state, and determines outcomes without any manual intervention.
The program is structured using a modular, function-driven design that reflects core principles of procedural and object-oriented programming. 
Dedicated functions handle board rendering, move validation, win/tie detection, and game flow control — ensuring clean separation of concerns and maintainable code. Input validation is a central feature, preventing out-of-bounds entries and duplicate moves while displaying clear error messages.
Win detection covers all eight possible winning combinations — three rows, three columns, and two diagonals — while tie detection triggers when the board is fully occupied with no winner. 
The application is entirely self-contained, requiring only a standard C++ compiler to build and run, with no external dependencies.


