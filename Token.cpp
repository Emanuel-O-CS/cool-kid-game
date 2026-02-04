// Token.cpp
#include "Token.h"

Token::Token()
    : position(0), lastRoll(0) {}

int Token::getPosition() const {
    return position;
}

void Token::setPosition(int pos) {
    if (pos < 0) pos = 0;
    position = pos;
}

void Token::move(int delta) {
    position += delta;
    if (position < 0) {
        position = 0;
    }
}

void Token::setLastRoll(int roll) {
    lastRoll = roll;
}

int Token::getLastRoll() const {
    return lastRoll;
}
