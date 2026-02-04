// EvenOddSpace.h
#ifndef EVENODDSPACE_H
#define EVENODDSPACE_H

#include "Space.h"

class EvenOddSpace : public Space {
public:
    virtual void activate(Player& player, Token& token) override;
    virtual std::string getName() const override { return "EvenOddSpace"; }
};

#endif
