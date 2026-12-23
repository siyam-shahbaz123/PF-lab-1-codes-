// LAB 4 - TASK 4: Number Guessing Game - 7 Attempts
#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    srand(time(0));
    int secret = rand() % 100 + 1; // 1 se 100 tak
    int guess;

    std::cout << "Guess the number (1-100). You have 7 attempts." << std::endl;

    for (int attempt = 1; attempt <= 7; attempt++) {
        std::cout << "Attempt " << attempt << ": ";
        std::cin >> guess;

        if (guess == secret) {
            std::cout << "Congrats! You guessed it!" << std::endl;
            return 0;
        } else if (guess < secret) {
            std::cout << "Too Low! Try bigger." << std::endl;
        } else {
            std::cout << "Too High! Try smaller." << std::endl;
        }
    }
    std::cout << "Game Over! Secret number was: " << secret << std::endl;
    return 0;
}