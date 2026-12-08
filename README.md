# minimax-TicTacToe

## What is this?
A Tic-Tac-Toe game with an AI opponent that never loses.

## Why is it interesting?
This AI uses the minimax algorithm. So what is a minimax AI, you would ask? It's an AI that simulates every possible sequence of future moves, assumes both players play optimally, and scores each of its own possible moves based on the best guaranteed outcome. It plays whichever move gives the highest score.

## Status
- Board: state, move validation, win/draw detection, undo
- minimax + findBestMove: takes a winning move when one exists and blocks the opponent's winning move. Minimax searches the full game tree, so the AI never loses; the best a human player can get is a draw.
- Terminal-based playable game

## Build and run

Requires a C++17 compiler and CMake.

```
cmake -S . -B build
cmake --build build
```

Then run the game:

- Linux/macOS: `./build/TicTacToeAI`
- Windows: `build\Debug\TicTacToeAI.exe` (or `build\TicTacToeAI.exe`)


## How to play?
You are "X" and the AI is "O". Enter a row and a col (0-2 each) when prompted. The AI cannot be beaten — correct minimax play on Tic-Tac-Toe guarantees at worst a draw for either side.
