// NumberSpace.cpp
#include "NumberSpace.h"
#include "Player.h"
#include "Token.h"
#include <iostream>

NumberSpace::NumberSpace(int v)
    : value(v) {}

void NumberSpace::activate(Player& player, Token& token) {
    std::cout << "You landed on a NumberSpace with value "
              << value << ". Adding to your score.\n";
    player.addScore(value);
}
