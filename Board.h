#ifndef MINIMAX_TICTACTOE_BOARD_H
#define MINIMAX_TICTACTOE_BOARD_H

#include <iostream>
#include <string>
using namespace std;

class Board {
private:
    char Table[3][3];
public:
    Board(); // initializes the 9 cells
    bool isFull() const; // Draw condition
    char getWinner() const; // Checks win lines
    bool play(int row, int col, char XO); // Placement of X & O
    void displayBoard() const; // Displays the board
    char getCell(int row, int col) const; // Returns whatever's in the cell
    void undo(int row, int col);
};

#endif //MINIMAX_TICTACTOE_BOARD_H