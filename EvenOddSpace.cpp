// EvenOddSpace.cpp
#include "EvenOddSpace.h"
#include "Player.h"
#include "Token.h"
#include <iostream>

void EvenOddSpace::activate(Player& /*player*/, Token& token) {
    int roll = token.getLastRoll(); // NumberDie's last roll

    std::cout << "You landed on an EvenOddSpace. Last roll = "
              << roll << ".\n";

    if (roll % 2 == 0) {
        std::cout << "Even! Move forward 2 spaces.\n";
        token.move(2);
    } else {
        std::cout << "Odd! Move back 1 space.\n";
        token.move(-1);
    }
}
