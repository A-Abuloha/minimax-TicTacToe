#ifndef MINIMAX_TICTACTOE_AI_H
#define MINIMAX_TICTACTOE_AI_H

#include <iostream>
#include "Board.h"
using namespace std;

struct Move {
    int row;
    int col;
};

class AI {
private:
    int minimax(Board board, bool aiTurn);
public:
    Move findBestMove(Board board);
};
#endif //MINIMAX_TICTACTOE_AI_H
