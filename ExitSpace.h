// ExitSpace.h
#ifndef EXITSPACE_H
#define EXITSPACE_H

#include "Space.h"

class ExitSpace : public Space {
public:
    virtual void activate(Player& player, Token& token) override;
    virtual std::string getName() const override { return "ExitSpace"; }
};

#endif
