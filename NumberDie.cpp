// NumberDie.cpp
#include "NumberDie.h"
#include <cstdlib>

NumberDie::NumberDie(int s)
    : sides(s) {}

int NumberDie::roll() {
    // Simple random: 1..sides
    return (std::rand() % sides) + 1;
}
