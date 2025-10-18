#include <iostream>
#include <ctime>

// Declaring variables.
int difficulty;
int num;
int guess;
int attempts;

int main(){
    srand(time(nullptr)); // Creating seed.

    // Menu for user to pick level of difficulty.
    std::cout << "Select Difficulty:" << std::endl;
    std::cout << "[1] Easy (1 - 100)" << std::endl;
    std::cout << "[2] Medium (1 - 1000)" << std::endl;
    std::cout << "[3] Hard (1 - 10000)" << std::endl;


    // Error proofed do while loop that'll create the random number based on the difficulty the user sets.
    do {
        std::cout << "Select a number 1 - 3: ";
        std::cin >> difficulty;

        switch(difficulty){
            case 1:
                num = rand() % 100 + 1;
                break;
            case 2:
                num = rand() % 1000 + 1;
                break;
            case 3:
                num = rand() % 10000 + 1;
                break;
            default: // Error proofing invalid responses from the user.
                if (std::cin.fail()){
                    std::cin.clear();
                    std::cin.ignore(__INT_MAX__, '\n');
                    std::cout << "Invalid Input! Please enter a number." << std::endl;
                }
                else {
                    std::cout << "Invalid Input! Please enter a number within (1 - 3)." << std::endl;
                }
        }
    } while (difficulty > 3 || difficulty < 1);
    

    // Guessing part of the game where user will guess the number until it is correct, this will track attempts the user took to guess the random number and nudge them into the right direction to guess it correctly.
    while (guess != num){
        std::cout << "Guess the number: ";
        std::cin >> guess;

        // Error proofing invalid responses from the user.
        if (std::cin.fail()){
            std::cin.clear();
            std::cin.ignore(__INT_MAX__, '\n');
            std::cout << "Invalid Input! Please enter a number." << std::endl;
            continue;
        }

        if (guess == num){
            std::cout << "You guessed correctly!" << std::endl;
        }
        else if (guess < num){
            std::cout << "To Low." << std::endl;
        }
        else if (guess > num){
            std::cout << "To High." << std::endl;
        }
        attempts += 1;
    }

    // Final results at the end of the game after user guesses the random number correctly.
    std::cout << "Attempts: " << attempts << std::endl;
    std::cout << "Random Number: " << num << std::endl;

    return 0;
}