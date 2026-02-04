// EndlessLoopSpace.cpp
#include "EndlessLoopSpace.h"
#include "Player.h"
#include "Token.h"
#include <iostream>

void EndlessLoopSpace::activate(Player& /*player*/, Token& token) {
    std::cout << "EndlessLoopSpace! Sending you back to the start.\n";
    token.setPosition(0);
}
