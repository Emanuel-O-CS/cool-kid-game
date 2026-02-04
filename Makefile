# Makefile for The Cool Kid Game (Phase 4: Polymorphism, 2 players)

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic

OBJS = main.o \
       Game.o Board.o Player.o Token.o \
       NumberDie.o OperationDie.o \
       EvenOddSpace.o NumberSpace.o ShortcutSpace.o EndlessLoopSpace.o ExitSpace.o

all: coolkid

coolkid: $(OBJS)
	$(CXX) $(CXXFLAGS) -o coolkid $(OBJS)

main.o: main.cpp Game.h Board.h Player.h Token.h NumberDie.h OperationDie.h
Game.o: Game.cpp Game.h Board.h Player.h Token.h NumberDie.h OperationDie.h Space.h
Board.o: Board.cpp Board.h Space.h
Player.o: Player.cpp Player.h Token.h
Token.o: Token.cpp Token.h
NumberDie.o: NumberDie.cpp NumberDie.h
OperationDie.o: OperationDie.cpp OperationDie.h

EvenOddSpace.o: EvenOddSpace.cpp EvenOddSpace.h Space.h Player.h Token.h
NumberSpace.o: NumberSpace.cpp NumberSpace.h Space.h Player.h Token.h
ShortcutSpace.o: ShortcutSpace.cpp ShortcutSpace.h Space.h Player.h Token.h
EndlessLoopSpace.o: EndlessLoopSpace.cpp EndlessLoopSpace.h Space.h Player.h Token.h
ExitSpace.o: ExitSpace.cpp ExitSpace.h Space.h Player.h Token.h

clean:
	rm -f *.o coolkid
