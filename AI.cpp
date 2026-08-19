#include "AI.h"

int AI::minimax(Board board, const bool aiTurn) {
    // Base Cases
    if (board.getWinner() == 'O') {return 1;} // --> Ai Won
    if (board.getWinner() == 'X') {return -1;} // --> Player Won
    if (board.isFull()) {return 0;} // --> In case of draw


    if (aiTurn) {
        int best = -1000;
        for (int row = 0; row < 3; row++) {
            for (int col = 0; col < 3; col++) {
                if (board.getCell(row, col) == ' ') {
                    board.play(row, col, 'O');
                    int score = minimax(board, false);
                    board.undo(row, col);
                    if (score > best) best = score;
                }
            }
        }
        return best;}

    else {
        int best = 1000;
        for (int row = 0; row < 3; row++) {
            for (int col = 0; col < 3; col++) {
                if (board.getCell(row, col) == ' ') {
                    board.play(row, col, 'X');
                    int score = minimax(board, true);
                    board.undo(row, col);
                    if (score < best) best = score;
                }
            }
        }
        return best;}
}

Move AI::findBestMove(Board board) {
    Move bestMove;
    int best = -1000;

    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            if (board.getCell(row, col) == ' ') {
                board.play(row, col, 'O');
                int score = minimax(board, false);
                board.undo(row, col);
                if (score > best) {best = score; bestMove.row = row; bestMove.col = col;}
            }
        }
    }
    return bestMove;
}

