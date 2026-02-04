// Player.cpp
#include "Player.h"

Player::Player(const std::string& n)
    : name(n), score(0), hasWonFlag(false) {}

void Player::addScore(int amount) {
    score += amount;
}

int Player::getScore() const {
    return score;
}

void Player::setHasWon(bool value) {
    hasWonFlag = value;
}

bool Player::hasWon() const {
    return hasWonFlag;
}

std::string Player::getName() const {
    return name;
}
