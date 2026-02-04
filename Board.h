// Board.h
#ifndef BOARD_H
#define BOARD_H

#include <vector>
#include "Space.h"

class Board {
private:
    std::vector<Space*> spaces;

public:
    Board();
    ~Board();

    int size() const;
    Space* getSpaceAt(int index);
};

#endif
