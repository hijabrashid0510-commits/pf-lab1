#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(static_cast<unsigned int>(std::time(0)));
    int target = std::rand() % 100 + 1; 

    const int maxAttempts = 7;
    int guess = 0;
    bool won = false;

    std::cout << "========================================\n";
    std::cout << " Welcome to the Number-Guessing Game!\n";
    std::cout << " Guess a number between 1 and 100.\n";
    std::cout << " You have a maximum of " << maxAttempts << " attempts.\n";
    std::cout << "========================================\n\n";

    for (int attempt = 1; attempt <= maxAttempts; ++attempt) {
        std::cout << "Attempt " << attempt << "/" << maxAttempts << " - Enter your guess: ";
        std::cin >> guess;

        if (guess == target) {
            std::cout << " Congratulations! You guessed the correct number (" 
                      << target << ") in " << attempt << " attempts!\n";
            won = true;
            break;
        } else if (guess < target) {
            std::cout << " Too low! Try a higher number.\n\n";
        } else {
            std::cout << " Too high! Try a lower number.\n\n";
        }
    }

    if (!won) {
        std::cout << " Game Over! You ran out of attempts. The secret number was: " 
                  << target << "\n";
    }
    system("pause");
    return 0;
}