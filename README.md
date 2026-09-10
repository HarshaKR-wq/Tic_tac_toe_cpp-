# C++ Console Tic-Tac-Toe

A classic, lightweight **Tic-Tac-Toe** game built using **C++**. Play against a computer opponent directly inside your terminal or command prompt.

## ✨ Features
* **Interactive Terminal Interface:** Features real-time rendering of the 3x3 game board grid after every turn.
* **Modern Random Move Generator:** Employs the C++ `<random>` library (`std::mt19937`) with static persistence to ensure the computer makes unpredictable, non-repeating moves.
* **Robust Input Validation:** Keeps track of active turns and handles occupied squares to ensure fair play.
* **Win & Draw Verification:** Instantly checks for all 8 possible winning combinations (horizontal, vertical, diagonal) and handles tie states seamlessly.

## 🚀 How to Run

### Prerequisites
Ensure you have a C++ compiler installed on your system (such as `g++` or `clang`).

### 1. Clone the Repository
```bash
git clone https://github.com
cd tic-tac-toe-cpp
```

### 2. Compile the Code
Open your terminal and run the standard compilation command:
```bash
g++ main.cpp -o tictactoe
```

### 3. Play the Game
Execute the compiled binary:
```bash
./tictactoe
```

## 🎮 How to Play
1. The game is played on a standard **3x3 grid**.
2. You play as **X** and the computer plays as **O**.
3. When prompted, type a number from **1 to 9** to place your marker in the corresponding slot:

```text
  1  |  2  |  3  
_____|_____|_____
  4  |  5  |  6  
_____|_____|_____
  7  |  8  |  9  
```

4. The game will automatically declare a winner or print a draw message once the grid is filled or a line is matched!

## ⚙️ Technical Highlights
* Uses pointers (`char *spaces`) to pass and modify the game board array dynamically across functions.
* Implements a persistent loop-control framework keeping the script performant and modular.
