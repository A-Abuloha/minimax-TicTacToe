#include "Board.h"

Board::Board() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            Table[i][j] = ' ';
        }
    }
}

bool Board::isFull() const {
    int countFull = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (Table[i][j] != ' ') {countFull++;}
        }
    }
    if (countFull == 9){return true;} // The board is full
    else{return false;} // in case it wasn't and there was more moves available to play
}

char Board::getWinner() const {
    for (int row = 0; row < 3; row++) {
        if (Table[row][0] != ' ' && Table[row][0] == Table[row][1] && Table[row][0] == Table[row][2]){return Table[row][0];}
    }

    for (int col = 0; col < 3; col++) {
        if (Table[0][col] != ' ' && Table[0][col] == Table[1][col] && Table[0][col] == Table[2][col]){return Table[0][col];}
    }

    if (Table[0][0] != ' ' && Table[0][0] == Table[1][1] && Table[0][0] == Table[2][2]){return Table[0][0];}

    if (Table[0][2] != ' ' && Table[0][2] == Table[1][1] && Table[0][2] == Table[2][0]){return Table[0][2];}

    return ' ';
}

bool Board::play(int row, int col, char XO) {
    if (row >= 3 || row < 0 || col >= 3 || col < 0){return false;}
    if (Table[row][col] != ' ') {return false;}

    Table[row][col] = XO;
    return true;
}

void Board::displayBoard() const {
    cout << "-------------" << endl;
    for (int row = 0; row < 3; row++) {
        cout << "| " << Table[row][0] << " | " << Table[row][1] << " | " << Table[row][2] << " |" << endl;
        cout << "-------------" << endl;
    }
}

char Board::getCell(int row, int col) const {
    if (row >= 3 || row < 0 || col >= 3 || col < 0){return ' ';}
    else {return Table[row][col];}
}

void Board::undo(int row, int col) {
    if (row >= 3 || row < 0 || col >= 3 || col < 0){return;}
    else{Table[row][col] = ' ';}
}