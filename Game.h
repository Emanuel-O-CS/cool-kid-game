// Game.h
#ifndef GAME_H
#define GAME_H

#include "Board.h"
#include "Player.h"
#include "Token.h"
#include "NumberDie.h"
#include "OperationDie.h"

class Game {
private:
    Board board;

    Player player1;
    Player player2;

    Token token1;     // Token for Player 1
    Token token2;     // Token for Player 2

    NumberDie numberDie;
    OperationDie operationDie;

    int maxTurns;
    int currentPlayer; // 1 or 2

public:
    Game();
    void play();
};

#endif
