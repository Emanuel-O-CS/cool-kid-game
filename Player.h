// Player.h
#ifndef PLAYER_H
#define PLAYER_H

#include <string>

class Player {
private:
    std::string name;
    int score;
    bool hasWonFlag;

public:
    Player(const std::string& name = "Player 1");

    void addScore(int amount);
    int getScore() const;

    void setHasWon(bool value);
    bool hasWon() const;

    std::string getName() const;
};

#endif
