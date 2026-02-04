// OperationDie.cpp
#include "OperationDie.h"
#include <cstdlib>

int OperationDie::roll() {
    // 0 -> -1, 1 -> +1
    int r = std::rand() % 2;
    return (r == 0) ? -1 : +1;
}
