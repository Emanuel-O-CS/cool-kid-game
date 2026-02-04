// NumberSpace.h
#ifndef NUMBERSPACE_H
#define NUMBERSPACE_H

#include "Space.h"

class NumberSpace : public Space {
private:
    int value;

public:
    NumberSpace(int v);

    // Each space overrides activate with its own behavior.
    virtual void activate(Player& player, Token& token) override;
    virtual std::string getName() const override { return "NumberSpace"; }
};

#endif
