#include <iostream>
#include <cstdlib>
#include <ctime>
#include "AI.h"
#include "Board.h"
using namespace std;

void clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

int main() {
    srand(time(NULL));


    Board board;
    AI ai;
    bool isItHumanTurn = (rand() % 2 == 0);

    while (board.getWinner() == ' ' && !board.isFull()) {
        clearScreen();
        board.displayBoard();

        if (isItHumanTurn) {
            int row, col;
            cout << "Which row and col would you like to choose?"; cin >> row; cin >> col;
            bool res = board.play(row, col, 'X');
            if (!res) {continue;}
            else{isItHumanTurn = false;}
        }
        else {
            Move move = ai.findBestMove(board);
            board.play(move.row, move.col, 'O');
            isItHumanTurn = true;
        }
    }

    clearScreen();
    board.displayBoard();

    if (board.getWinner() == ' ') cout << "Draw!" << endl;
    else cout << board.getWinner() << " wins!" << endl;
    return 0;
}