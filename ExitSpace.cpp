// ExitSpace.cpp
#include "ExitSpace.h"
#include "Player.h"
#include "Token.h"
#include <iostream>

void ExitSpace::activate(Player& player, Token& /*token*/) {
    std::cout << "You reached the ExitSpace! You win!\n";
    player.setHasWon(true);
}
