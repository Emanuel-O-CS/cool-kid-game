// NumberDie.h
#ifndef NUMBERDIE_H
#define NUMBERDIE_H

class NumberDie {
private:
    int sides;

public:
    NumberDie(int sides = 6);
    int roll();   // returns 1..sides
};

#endif
