// ShortcutSpace.cpp
#include "ShortcutSpace.h"
#include "Player.h"
#include "Token.h"
#include <iostream>

ShortcutSpace::ShortcutSpace(int target)
    : targetIndex(target) {}

void ShortcutSpace::activate(Player& /*player*/, Token& token) {
    std::cout << "ShortcutSpace! Jumping to index "
              << targetIndex << ".\n";
    token.setPosition(targetIndex);
}
