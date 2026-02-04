// Game.cpp
#include "Game.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

Game::Game()
    : player1("Player 1"),
      player2("Player 2"),
      numberDie(6),
      maxTurns(100),
      currentPlayer(1)   // start with Player 1
{
    std::srand(static_cast<unsigned>(std::time(nullptr)));
}

void Game::play() {
    std::cout << "===== The Cool Kid Game (Phase 4: Polymorphism) =====\n";
    std::cout << "Board has " << board.size() << " spaces.\n\n";

    int turn = 1;

    while (!player1.hasWon() && !player2.hasWon() && turn <= maxTurns) {

        // Pick which player/token is active this turn
        Player& activePlayer = (currentPlayer == 1) ? player1 : player2;
        Token&  activeToken  = (currentPlayer == 1) ? token1  : token2;

        std::cout << "\n--- Turn " << turn
                  << " (Player " << currentPlayer << ") ---\n";

        std::cout << "Player: " << activePlayer.getName()
                  << " | Score: " << activePlayer.getScore()
                  << " | Current position: " << activeToken.getPosition() << "\n";

        // Wait for the player to roll
        std::cout << "Press ENTER to roll the dice...";
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        // Roll dice
        int numberRoll = numberDie.roll();    // 1..6
        int opRoll     = operationDie.roll(); // +1 or -1

        activeToken.setLastRoll(numberRoll);

        int moveAmount = opRoll * numberRoll;

        std::cout << activePlayer.getName()
                  << " rolled a " << numberRoll
                  << " and operation " << (opRoll == 1 ? "+" : "-")
                  << " → moving " << moveAmount << " spaces.\n";

        // Move the active token
        activeToken.move(moveAmount);

        int pos = activeToken.getPosition();

        if (pos >= board.size()) {
            std::cout << "You moved beyond the last space. "
                         "Snapping to the final space.\n";
            activeToken.setPosition(board.size() - 1);
            pos = activeToken.getPosition();
        }

        if (pos < 0) {
            std::cout << "You moved before the first space. "
                         "Snapping back to the start.\n";
            activeToken.setPosition(0);
            pos = 0;
        }

        std::cout << "Token is now at index " << pos << ".\n";

        // Get the space and use polymorphism
        Space* currentSpace = board.getSpaceAt(pos);
        if (currentSpace != nullptr) {
            std::cout << "Current space type: "
                      << currentSpace->getName() << "\n";

            // POLYMORPHIC CALL:
            // This calls the correct activate() based on the REAL type:
            // NumberSpace, EvenOddSpace, ShortcutSpace, EndlessLoopSpace, ExitSpace
            currentSpace->activate(activePlayer, activeToken);
        }

        std::cout << "Score after activation: " << activePlayer.getScore() << "\n";
        std::cout << "Position after activation: " << activeToken.getPosition() << "\n";

        if (activePlayer.hasWon()) {
            std::cout << "\n===== GAME COMPLETE =====\n";
            std::cout << activePlayer.getName() << " has reached the ExitSpace!\n";
            std::cout << "Final score:\n";
            std::cout << "  Player 1: " << player1.getScore() << "\n";
            std::cout << "  Player 2: " << player2.getScore() << "\n";
            std::cout << "===== Thanks for playing the Cool Kid Game! =====\n";
            return;
        }

        // Swap to the other player for the next turn
        currentPlayer = (currentPlayer == 1) ? 2 : 1;
        ++turn;
    }

    std::cout << "\nMaximum turns reached.\n";
    std::cout << "Final scores:\n";
    std::cout << "  Player 1: " << player1.getScore() << "\n";
    std::cout << "  Player 2: " << player2.getScore() << "\n";
    std::cout << "===== Thanks for playing the Cool Kid Game! =====\n";
}
