// Space.h
#ifndef SPACE_H
#define SPACE_H

#include <string>

// Forward declarations to avoid circular includes
class Player;
class Token;

// Base class for all board spaces.
// activate() is virtual so each derived space can define its own effect.
// This is where polymorphism happens.
class Space {
public:
    virtual ~Space() = default;

    // Called whenever the player's token lands on this space.
    // Pure virtual -> Space is abstract.
    virtual void activate(Player& player, Token& token) = 0;

    // Optional: name for debugging / printing.
    virtual std::string getName() const { return "Space"; }
};

#endif
