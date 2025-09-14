// GuessNumberSimple.cpp
// Very simple Guess the Number game
// Works in Visual Studio 2022

#include <iostream>
#include <cstdlib>   // for rand(), srand()
#include <ctime>     // for time()

int main() {
    // Seed the random number generator
    srand(static_cast<unsigned int>(time(0)));

    int secretNumber = rand() % 100 + 1; // random number between 1 and 100
    int guess = 0;
    int attempts = 0;

    std::cout << "=== Guess the Number Game ===\n";
    std::cout << "I'm thinking of a number between 1 and 100.\n";

    while (guess != secretNumber) {
        std::cout << "Enter your guess: ";
        std::cin >> guess;
        attempts++;

        if (guess > secretNumber) {
            std::cout << "Too high! Try again.\n";
        }
        else if (guess < secretNumber) {
            std::cout << "Too low! Try again.\n";
        }
        else {
            std::cout << "Congratulations! You guessed the number in "
                << attempts << " attempts.\n";
        }
    }

    return 0;
}
