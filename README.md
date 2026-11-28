🎮 Tic Tac Toe Game in C

A simple, interactive, two-player Tic Tac Toe game developed using the C programming language. Players take turns marking the 3×3 game board with "X" and "O". The game automatically checks for a winner or a draw.

📌 Features

- Two-player gameplay.
- Interactive 3×3 game board.
- Player 1 uses "X".
- Player 2 uses "O".
- Checks rows, columns, and diagonals for winning combinations.
- Detects when the game ends in a draw.
- Prevents players from selecting already occupied cells.
- Displays the winner at the end of the game.

🛠️ Technologies Used

- Programming Language: C
- Concepts: Functions, Arrays, Loops, Conditional Statements, Switch Case, Recursion.

📂 Project Structure
```
Tic-Tac-Toe/
│
├── tic_tac_toe.c
└── README.md
```
🚀 How to Run the Project

1. Clone the Repository

```git clone https://github.com/your-username/Tic-Tac-Toe.git```

2. Navigate to the Project Directory

```cd Tic-Tac-Toe```

3. Compile the C Program

Using GCC:

```gcc main.c -o main```

4. Run the Game

Windows:

```main.exe```

Linux / macOS:

```./main.c```

🎯 How to Play

1. Run the program.
2. The game board displays numbers from 1 to 9.
3. Player 1 selects a position and marks "X".
4. Player 2 selects a position and marks "O".
5. Players continue taking turns.
6. The game ends when a player gets three marks in a row, column, or diagonal, or when all cells are filled.

Game Board Example
```
       TIC TAC TOE

       1 | 2 | 3
      ---|---|---
       4 | 5 | 6
      ---|---|---
       7 | 8 | 9
```
🏆 Winning Conditions

A player wins by placing three identical symbols in:

- Any horizontal row.
- Any vertical column.
- Either diagonal.

If all nine positions are filled without a winner, the game ends in a draw.

📚 Learning Outcomes

Through this project, I practiced:

- Implementing 2D arrays in C.
- Understanding functions and function calls.
- Using loops and conditional statements.
- Handling user input with "scanf()".
- Implementing game logic.
- Checking winning and draw conditions.

👨‍💻 Author

Aasif Khan

If you find this project useful, feel free to star ⭐ the repository!
