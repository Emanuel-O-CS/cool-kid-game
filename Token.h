// Token.h
#ifndef TOKEN_H
#define TOKEN_H

class Token {
private:
    int position;     // current index on the board
    int lastRoll;     // last number die roll (so EvenOddSpace can use it)

public:
    Token();

    int getPosition() const;
    void setPosition(int pos);

    void move(int delta);   // move forward/backward by delta

    void setLastRoll(int roll);
    int getLastRoll() const;
};

#endif
