// ShortcutSpace.h
#ifndef SHORTCUTSPACE_H
#define SHORTCUTSPACE_H

#include "Space.h"

class ShortcutSpace : public Space {
private:
    int targetIndex;

public:
    ShortcutSpace(int target);

    virtual void activate(Player& player, Token& token) override;
    virtual std::string getName() const override { return "ShortcutSpace"; }
};

#endif
