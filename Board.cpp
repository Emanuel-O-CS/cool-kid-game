// Board.cpp
#include "Board.h"
#include "NumberSpace.h"
#include "EvenOddSpace.h"
#include "ShortcutSpace.h"
#include "EndlessLoopSpace.h"
#include "ExitSpace.h"

// Here we define the whole board layout.
// All objects are created as derived spaces but stored as Space*.
// This demonstrates polymorphism through a base-class container.
Board::Board() {
    // Simple example layout (you can tweak indices/counts)
    spaces.push_back(new NumberSpace(3));          // index 0
    spaces.push_back(new EvenOddSpace());          // index 1
    spaces.push_back(new NumberSpace(5));          // index 2
    spaces.push_back(new ShortcutSpace(6));        // index 3
    spaces.push_back(new EndlessLoopSpace());      // index 4
    spaces.push_back(new NumberSpace(10));         // index 5
    spaces.push_back(new ExitSpace());             // index 6
}

Board::~Board() {
    for (Space* s : spaces) {
        delete s;
    }
}

int Board::size() const {
    return static_cast<int>(spaces.size());
}

Space* Board::getSpaceAt(int index) {
    if (index < 0 || index >= size()) {
        return nullptr;
    }
    return spaces[index];
}
