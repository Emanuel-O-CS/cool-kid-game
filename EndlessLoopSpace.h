// EndlessLoopSpace.h
#ifndef ENDLESSLOOPSPACE_H
#define ENDLESSLOOPSPACE_H

#include "Space.h"

class EndlessLoopSpace : public Space {
public:
    virtual void activate(Player& player, Token& token) override;
    virtual std::string getName() const override { return "EndlessLoopSpace"; }
};

#endif
